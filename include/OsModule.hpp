/*
** EPITECH PROJECT, 2026
** OsModule.hpp
** File description:
** Rush4
*/

#ifndef OSMODULE_HPP_
#define OSMODULE_HPP_
#include "IModule.hpp"
#include <string>

class OsModule : public Krell::IModule {
public:
    OsModule();
    ~OsModule();

    void update() override;
    std::string getName() const override;
    std::string getData() const override;

private:
    std::string _data;

};

#endif /* !OSMODULE_HPP_ */
