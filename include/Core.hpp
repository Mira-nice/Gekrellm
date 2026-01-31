/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** Core
*/

#pragma once
#include "IModule.hpp"
#include "IDisplay.hpp"

namespace Krell {
    class Core {
        public:
            Core();
            ~Core();

            void addModule(IModule* module);
            void setDisplay(IDisplay* display);
            void run();

        private:
            std::vector<IModule*> _modules;
            IDisplay* _display;
    };
}