#include "Weapon.hpp"

Weapon::Weapon(void) : _type() {}
Weapon::Weapon(const std::string& type) : _type(type) {}

void Weapon::setType(const std::string& type) {
    _type = type;
}

std::string Weapon::getType() const {
    return _type;
}
