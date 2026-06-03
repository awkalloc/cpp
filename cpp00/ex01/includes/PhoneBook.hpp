#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iomanip>
# include <limits>

class PhoneBook {
	private:
			Contact contactList[8];
			int		contact_count;
	public:
			void	add(void);
			void	search(void);
			PhoneBook() {
				contact_count = 0;
			};
};

#endif
