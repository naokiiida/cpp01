#include "Zombie.hpp"

int main(void) {
  int n = 5;
  Zombie z("frank");
  z.announce();
  Zombie *h = Zombie::zombieHorde(n, "bob");
  while (n > 0) {
    n--;
    h[n].announce();
  }
  Zombie::deleteHorde(h);
}
