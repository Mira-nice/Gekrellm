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
        
        void init() override;
        void handleEvents() override;
        void render(const std::vector<IModule*>& modules) override;
    };
}
