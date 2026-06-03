#include "Harl.hpp"

int	main(int argc, char **argv)
{
	Harl		harl;
	
	if (argc != 2)
	{
		std::cout << "Wrong number of arguments. Format: ./harl <level>" << std::endl;
		std::cout << "Levels are: DEBUG / INFO / WARNING / ERROR" << std::endl;
		return (1);
	}
	harl.complain(argv[1]);
	return (0);
}
