#include "Zombie.hpp"

void	randomChump(std::string name)
{
	Zombie	new_Zombie = Zombie(name);
	new_Zombie.announce();
}
