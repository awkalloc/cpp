#include "Harl.hpp"

int	main(int argc, char **argv)
{
	Harl		harl;
	
	if (argc != 2)
	{
		std::cout << "Wrong number of arguments. Format: ./harlFilter <level>" << std::endl;
		std::cout << "Levels are: DEBUG / INFO / WARNING / ERROR" << std::endl;
		return (1);
	}
	harl.complain_filter(argv[1]);
	return (0);
}
