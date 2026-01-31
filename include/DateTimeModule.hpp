/*
** EPITECH PROJECT, 2026
** DateTimeModule.hpp
** File description:
** Rush
*/

#ifndef DATETIMEMODULE_HPP_
#define DATETIMEMODULE_HPP_
#include "IModule.hpp"
#include <string>

class DateTimeModule : public Krell::IModule {
public:
     DateTimeModule();
     ~DateTimeModule();

    void update() override;
    std::string getName() const override;
    std::string getData() const override;

private:
     std::string _data;
};

#endif /* !DATETIMEMODULE_HPP_ */
