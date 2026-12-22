#include "Cat.hpp"

/* Constructors */
Cat::Cat( void ) : Animal("Cat") { LOG("Cat Default constructor called"); }

Cat::Cat( Cat const & src ) : Animal(src)
{
	LOG("Cat Copy constructor called");
	*this = src;
}

/* Destructor */
Cat::~Cat( void ) { LOG("Cat destructor called"); }

/* Assignment operator */
Cat &  Cat::operator = ( Cat const & rhs )
{
	LOG("Cat Assignment operator called");
	if (this != &rhs) {
		type = rhs.type;
	}
	return *this;
}

void	Cat::makeSound( void ) const { LOG("Meow"); }

/* ostream override */
std::ostream &  operator << ( std::ostream & o, Cat const & i)
{
	(void)i;
	o << "Cat";
	return o;
}
