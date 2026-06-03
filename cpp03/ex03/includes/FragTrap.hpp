#ifndef FRAG_TRAP_HPP
# define FRAG_TRAP_HPP

# include "ScavTrap.hpp"

class	FragTrap : virtual public ClapTrap{

	public:
			FragTrap(void);
			FragTrap(std::string name);
			~FragTrap(void);
			FragTrap(FragTrap const &src);
			FragTrap &operator=(FragTrap const &src);
			void	highFivesGuys(void);

};

#endif
