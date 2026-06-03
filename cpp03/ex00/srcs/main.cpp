#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	clap("Pepe");

	clap.attack("Juan");
	clap.takeDamage(5);
	std::cout << "Pepe health: " << clap.getHealth() << std::endl;
	clap.takeDamage(5);
	std::cout << "Pepe health: " << clap.getHealth() << std::endl;
	clap.attack("Juan");
	
	return (0);
}
