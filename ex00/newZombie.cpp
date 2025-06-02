#include "Zombie.hpp"

/**
 * @brief Creates a new Zombie object on the heap.
 * The returned pointer must be deleted by the caller to avoid memory leaks.
 */
Zombie* newZombie(std::string name) {
    Zombie* zombie = new Zombie(name);
    return zombie;
}
