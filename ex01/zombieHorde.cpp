#include "Zombie.hpp"

Zombie* Zombie::zombieHorde( int N, std::string name ) {
  Zombie *horde = new Zombie[N];
  while (--N >= 0) {
    horde[N].setName(name);
    // new (&horde[N]) Zombie(name);
  }
  return horde;
}

void Zombie::deleteHorde(Zombie* horde) {
    delete[] horde;
}
