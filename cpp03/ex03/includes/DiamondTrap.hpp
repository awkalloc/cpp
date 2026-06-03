#ifndef DIAMOND_TRAP_HPP
# define DIAMOND_TRAP_HPP

# include "FragTrap.hpp"

class	DiamondTrap : public ScavTrap , public FragTrap{

	private:
			std::string	_name;

	public:
			DiamondTrap(void);
			~DiamondTrap(void);
			DiamondTrap(DiamondTrap const &src);
			DiamondTrap(std::string _name);
			DiamondTrap &operator=(DiamondTrap const &src);
			void		attack(std::string const &target);
			void		whoAmI(void);

};

#endif
