#include "Zombie.hpp"
#include <iostream>
#include <string>

int Zombie::_nbZombies = 0;

void Zombie::announce(void) {
  std::cout << "Zombie#" << _id << ": " << _name << std::endl;
}

Zombie::Zombie(std::string name) : _name(name), _id(++_nbZombies) {
    announce();
}

Zombie::Zombie(void) : _id(++_nbZombies) {}

void Zombie::setName(std::string name) {
    _name = name;
    announce();
}

Zombie::~Zombie(void) {
    std::cout << "killing...";
    announce();
}
