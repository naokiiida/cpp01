#include "Harl.hpp"
#include <iostream>

void Harl::complain(std::string level)
{
    static LogLevel logLevels[] = {
        {"DEBUG", &Harl::debug},
        {"INFO", &Harl::info},
        {"WARNING", &Harl::warning},
        {"ERROR", &Harl::error}
    };

    for (size_t i = 0; i < sizeof(logLevels)/sizeof(LogLevel); ++i)
    {
        if (logLevels[i].name == level)
        {
            (this->*(logLevels[i].func))();
            return;
        }
    }
    std::cerr << "Unknown level\n";
}

void Harl::debug()
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void Harl::info()
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning()
{
    std::cout << "I think I deserve to have some extra bacon for free. I've been coming here for years and you just started working here last month." << std::endl;
}

void Harl::error()
{
    std::cout << "This is unacceptable, I want to speak to the manager now." << std::endl;
}
