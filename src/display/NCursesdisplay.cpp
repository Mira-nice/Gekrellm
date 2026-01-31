/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** NCursesDisplay
*/

#include "../../include/display/NCursesDisplay.hpp"
#include <cstdlib>

namespace Krell {
static void drawBar(WINDOW* win, int y, int x, float ratio, int width)
{
    int filled = ratio * width;
    for (int i = 0; i < width; ++i)
        mvwaddch(win, y, x + i, i < filled ? ACS_CKBOARD : ' ');
}

static int colorFromRatio(float r)
{
    if (r < 0.5) return 1;
    if (r < 0.8) return 2;
    return 3;
}

NCursesDisplay::NCursesDisplay()
{
    initscr();
    noecho();
    curs_set(0);
    cbreak();
    start_color();

    init_pair(1, COLOR_GREEN, COLOR_BLACK);
    init_pair(2, COLOR_YELLOW, COLOR_BLACK);
    init_pair(3, COLOR_RED, COLOR_BLACK);
    init_pair(4, COLOR_CYAN, COLOR_BLACK);

    int h, w;
    getmaxyx(stdscr, h, w);

    _header = newwin(3, w, 0, 0);
    _cpu    = newwin(6, w / 2, 3, 0);
    _ram    = newwin(6, w / 2, 3, w / 2);
    _info   = newwin(5, w, 9, 0);
    _footer = newwin(3, w, h - 3, 0);
}

NCursesDisplay::~NCursesDisplay()
{
    endwin();
}

void NCursesDisplay::drawHeader()
{
    werase(_header);
    box(_header, 0, 0);

    wattron(_header, COLOR_PAIR(4));
    mvwprintw(_header, 1, 2, "MyGKrellm Monitor");
    wattroff(_header, COLOR_PAIR(4));

    wrefresh(_header);
}

void NCursesDisplay::drawCPU(IModule* cpu)
{
    werase(_cpu);
    box(_cpu, 0, 0);

    float r = cpu->getRatio();
    int c = colorFromRatio(r);

    wattron(_cpu, COLOR_PAIR(c));
    mvwprintw(_cpu, 1, 2, "CPU");
    mvwprintw(_cpu, 3, 2, "Usage:");
    drawBar(_cpu, 3, 10, r, 20);
    mvwprintw(_cpu, 4, 2, "%s", cpu->getData().c_str());
    wattroff(_cpu, COLOR_PAIR(c));

    wrefresh(_cpu);
}

void NCursesDisplay::drawRAM(IModule* ram)
{
    werase(_ram);
    box(_ram, 0, 0);

    float r = ram->getRatio();
    int c = colorFromRatio(r);

    wattron(_ram, COLOR_PAIR(c));
    mvwprintw(_ram, 1, 2, "RAM");
    mvwprintw(_ram, 3, 2, "Used:");
    drawBar(_ram, 3, 10, r, 20);
    mvwprintw(_ram, 4, 2, "%s", ram->getData().c_str());
    wattroff(_ram, COLOR_PAIR(c));

    wrefresh(_ram);
}

void NCursesDisplay::drawInfo(IModule* host, IModule* date)
{
    werase(_info);
    box(_info, 0, 0);

    mvwprintw(_info, 1, 2, "System Info");
    mvwprintw(_info, 2, 4, "Host : %s", host->getData().c_str());
    mvwprintw(_info, 3, 4, "Date : %s", date->getData().c_str());

    wrefresh(_info);
}

void NCursesDisplay::drawFooter()
{
    werase(_footer);
    box(_footer, 0, 0);

    wattron(_footer, COLOR_PAIR(1));
    mvwprintw(_footer, 1, 2, "Status : RUNNING   (q to quit)");
    wattroff(_footer, COLOR_PAIR(1));

    wrefresh(_footer);
}

void NCursesDisplay::render(const std::vector<IModule*>& modules)
{
    drawHeader();
    drawCPU(modules[0]);   // CPU
    drawRAM(modules[1]);   // RAM
    drawInfo(modules[2], modules[3]); // Host / Date
    drawFooter();
}
}