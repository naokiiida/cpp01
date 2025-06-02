#include "Zombie.hpp"

/**
 * @brief Creates a Zombie object on the stack and makes it announce itself.
 *
 * stack allocation: lifetime is limited to function scope.
 * When the function returns, the object is destroyed
 * automatically without requiring explicit deletion.
 */
void randomChump(std::string name) {
    Zombie zombie_in_stack(name);
    zombie_in_stack.announce();
}
