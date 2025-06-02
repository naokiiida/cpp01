#include "Harl.hpp"
#include <iostream>

int main(int argc, char *argv[])
{
    Harl harl;
    if (argc != 2)
	{
		std::cout << "Usage: ./harlFilter <level>\n";
		return (1);
	}
	harl.complainFilter(argv[1]);
	return (0);
}
