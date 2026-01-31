/*
** EPITECH PROJECT, 2026
** G-PDG-300-COT-3-1-PDGRUSH4-16
** File description:
** Core
*/

#include "../include/Core.hpp"
#include <unistd.h>

namespace Krell {
Core::Core() : _display(nullptr)
{
}

Core::~Core()
{
    for (IModule* m: _modules)
        delete m;
    delete _display;
}

void Core::addModule(IModule* module) 
{
    _modules.push_back(module);
}

void Core::setDisplay(IDisplay* display)
{
    _display = display;
}


void Core::run()
{
    while(true) {
        
        //_display->handleEvents();
        for (IModule* m: _modules)
            m->update();
            //m->render(_modules)
        _display->render(_modules);
        usleep(500);
    }
}
}