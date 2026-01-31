/*
** EPITECH PROJECT, 2026
** HostUserName.hpp
** File description:
** Rush4
*/

#ifndef HOSTUSERMODULE_HPP_
#define HOSTUSERMODULE_HPP_
#include "IModule.hpp"
#include <string>

class HostUserModule : public Krell::IModule {
public:
    HostUserModule();
    ~HostUserModule();

    void update() override;
    std::string getName() const override;
    std::string getData() const override;

private:
    std::string _data;
};

#endif /* !HOSTUSERMODULE_HPP_ */
