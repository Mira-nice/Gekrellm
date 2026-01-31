/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** IModule
*/

#pragma once
#include <string>

namespace Krell {
    class IModule {
        public:
            IModule() {};
            virtual ~IModule() {}
            virtual void update() = 0;
            virtual std::string getName() const = 0;
            virtual std::string getData() const = 0;
            virtual float getRatio() const { return -1.f; }
    };
}
