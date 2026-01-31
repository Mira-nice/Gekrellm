/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** NcursesDisplay
*/

#pragma once
#include "../IDisplay.hpp"
#include <ncurses.h>

namespace Krell {
    class NCursesDisplay : public IDisplay {
    public:
        NCursesDisplay();
        ~NCursesDisplay();

        void render(const std::vector<IModule*>& modules) override;

    private:
        WINDOW* _header;
        WINDOW* _cpu;
        WINDOW* _ram;
        WINDOW* _info;
        WINDOW* _footer;

        void handleEvents() override;
        void drawHeader();
        void drawCPU(IModule* cpu);
        void drawRAM(IModule* ram);
        void drawInfo(IModule* host, IModule* date);
        void drawFooter();
    };
}