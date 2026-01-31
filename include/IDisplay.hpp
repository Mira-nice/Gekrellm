/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** IDisplay
*/

#pragma once
#include <vector>
#include "IModule.hpp"

namespace Krell {
    class IDisplay {
        public:
            virtual ~IDisplay() {}
            
            virtual void init() = 0;
            virtual void handleEvents() = 0;
            virtual void render(const std::vector<IModule*>& module) = 0;
    };
}
