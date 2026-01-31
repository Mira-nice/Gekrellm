/*
** EPITECH PROJECT, 2026
** DateTImeModule.cpp
** File description:
** Rush4
*/

#include "../include/DateTimeModule.hpp"
#include <ctime>

DateTimeModule::DateTimeModule() {}

DateTimeModule::~DateTimeModule() {}

void DateTimeModule::update()
{
    std::time_t now = std::time(nullptr);
    _data = std::ctime(&now);
    _data.pop_back();
}

std::string DateTimeModule::getName() const
{
    return "Date & Time";
}

std::string DateTimeModule::getData() const
{
    return _data;
}