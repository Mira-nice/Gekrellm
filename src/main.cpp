/*
** EPITECH PROJECT, 2026
** main.cpp
** File description:
** Rush4
*/

#include "../include/Core.hpp"
#include "../include/display/NCursesDisplay.hpp"
#include "../include/DateTimeModule.hpp"
#include "../include/HostUserModule.hpp"
#include "../include/OsModule.hpp"

// int main()
// {
//     Krell::Core core;

//     core.addModule(new HostUserModule());
//     core.addModule(new OsModule());
//     core.addModule(new DateTimeModule());

//     core.setDisplay(new Krell::NCursesDisplay());
//     core.run();

//     return 0;
// }

int main()
{
    Krell::Core core;

    core.addModule(new HostUserModule());
    core.addModule(new OsModule());
    core.addModule(new DateTimeModule());

    core.setDisplay(new Krell::NCursesDisplay());
    core.run();

    return 0;
}