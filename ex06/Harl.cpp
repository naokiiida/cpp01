#include "Harl.hpp"
#include <cstddef>
#include <iostream>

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

void Harl::complainFilter(std::string level)
{
    if (level.empty()) {
        std::cerr << "No level given\n";
        return;
    }
    // ANSI color codes
    const std::string COLOR_DEBUG = "\033[36m";   // Cyan
    const std::string COLOR_INFO = "\033[32m";    // Green
    const std::string COLOR_WARNING = "\033[33m"; // Yellow
    const std::string COLOR_ERROR = "\033[31m";   // Red
    const std::string COLOR_RESET = "\033[0m";

    switch (level[0]) {
        case 'D':
                std::cout << COLOR_DEBUG << "DEBUG: " << COLOR_RESET;
                debug();
                // fallthrough
        case 'I':
                std::cout << COLOR_INFO << "INFO: " << COLOR_RESET;
                info();
                // fallthrough
        case 'W':
                std::cout << COLOR_WARNING << "WARNING: " << COLOR_RESET;
                warning();
                // fallthrough
        case 'E':
                std::cout << COLOR_ERROR << "ERROR: " << COLOR_RESET;
                error();
                break;
        default:
            std::cerr << "Unknown level\n";
            break;
    }
}
