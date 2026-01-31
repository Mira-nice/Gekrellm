/*
** EPITECH PROJECT, 2026
** HostUserModule.cpp
** File description:
** Rush4
*/

#include "../include/HostUserModule.hpp"
#include <unistd.h>

HostUserModule::HostUserModule() {}

HostUserModule::~HostUserModule() {}

void HostUserModule::update()
{
    char hostname[256];
    gethostname(hostname, sizeof(hostname));
    const char* user = getlogin();

    _data = "Host: ";
    _data += hostname;
    _data += " | User: ";
    _data += (user ? user : "unknown");
}

std::string HostUserModule::getName() const
{
    return "Host / User";
}

std::string HostUserModule::getData() const
{
    return _data;
}