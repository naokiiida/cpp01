#include "Zombie.hpp"
#include <iostream>

int main(void) {
    try
	{
		Zombie* zombieOnTheHeap = newZombie("Donald Trump");
		zombieOnTheHeap->announce();
		delete zombieOnTheHeap;

		randomChump("Elon Musk");
	}
	catch (const std::exception& e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
		return (1);
	}

	return (0);
}
