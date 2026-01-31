/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** SFMLdisplay
*/

#pragma once
#include "../IDisplay.hpp"

namespace Krell {
    class SfmlDisplay : public IDisplay {
    public:
        SfmlDisplay();
        void render(const std::vector<IModule*>& modules) override;

    private:
        bool _initialized;
    };
}