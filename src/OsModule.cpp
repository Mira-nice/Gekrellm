/*
** EPITECH PROJECT, 2026
** OsModule.cpp
** File description:
** Rush4
*/

#include "../include/OsModule.hpp"
#include <sys/utsname.h>

OsModule::OsModule() {}

OsModule::~OsModule() {}

void OsModule::update()
{
    struct utsname info;
    uname(&info);

    _data = info.sysname;
    _data += " ";
    _data += info.release;
}

std::string OsModule::getName() const
{
    return "OS / Kernel";
}

std::string OsModule::getData() const
{
    return _data;
}