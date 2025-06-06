#include "Zombie.hpp"
#include <iostream>
#include <string>

void Zombie::announce(void) {
  std::cout << _name << ": " << "BraiiiiiiinnnzzzZ...\n";
}

Zombie::Zombie(void) : _name("Unknown") {
}

Zombie::Zombie(std::string name) : _name(name) {
}

void Zombie::setName(std::string name) {
    _name = name;
}

Zombie::~Zombie(void) {
    std::cout << "killing " << _name << "..." << std::endl;
}
