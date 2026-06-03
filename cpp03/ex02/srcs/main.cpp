#include "FragTrap.hpp"

int	main(void)
{
	FragTrap	frag("Pepe");

	frag.attack("Juan");
	frag.takeDamage(15);
	std::cout << "Pepe health: " << frag.getHealth() << std::endl;
	frag.takeDamage(75);
	std::cout << "Pepe health: " << frag.getHealth() << std::endl;
	frag.takeDamage(9);
	std::cout << "Pepe health: " << frag.getHealth() << std::endl;
	std::cout << "Pepe energy: " << frag.getEnergy() << std::endl;
	frag.attack("Juan");
	frag.attack("Juan");
	frag.attack("Juan");
	frag.attack("Juan");
	frag.attack("Juan");
	frag.attack("Juan");
	std::cout << "Pepe energy: " << frag.getEnergy() << std::endl;
	frag.highFivesGuys();

	return (0);
}
