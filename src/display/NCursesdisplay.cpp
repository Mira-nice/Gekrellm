/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** NCursesdisplay
*/

#include "../../include/display/NCursesDisplay.hpp"
#include <cstdlib>

namespace Krell {

NCursesDisplay::NCursesDisplay() {}

void NCursesDisplay::init()
{
    initscr();
    noecho();
    curs_set(0);
    nodelay(stdscr, TRUE);
    //keypad(stdscr, TRUE);
}

NCursesDisplay::~NCursesDisplay()
{
    endwin();
}

void NCursesDisplay::handleEvents()
{
    int ch = getch();
    if (ch == 'q') {
        endwin();
        exit(0);
    }
}

void NCursesDisplay::render(const std::vector<IModule*>& modules)
{
    clear();
    int y = 1;

    for (auto module : modules) {
        mvprintw(
            y++, 2,
            "[%s] %s",
            module->getName().c_str(),
            module->getData().c_str()
        );
    }
    refresh();
}

}

