#include "HumanB.hpp"
#include <iostream>

HumanB::HumanB(const std::string& name, Weapon* weapon) : _name(name), _weapon(weapon) {}

HumanB::HumanB(const std::string& name) : _name(name), _weapon(nullptr) {}

void HumanB::attack() const {
    if (_weapon)
        std::cout << _name << " attacks with their " << _weapon->getType() << "\n";
    else
        std::cout << _name << " has no weapon to attack with\n";
}

void HumanB::setWeapon(Weapon& weapon) {
    _weapon = &weapon;
}

void HumanB::dropWeapon() {
    _weapon = nullptr;
}
