#include "Zombie.hpp"

int main(void) {
  Zombie z("frank");
  Zombie* h = Zombie::zombieHorde(5, "bob");
  Zombie::deleteHorde(h);
}
