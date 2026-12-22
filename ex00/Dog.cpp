#include "Dog.hpp"

/* Constructors */
Dog::Dog( void ) : Animal("Dog") { LOG("Dog Default constructor called"); }

Dog::Dog( Dog const & src ) : Animal(src)
{
	LOG("Dog Copy constructor called");
	*this = src;
}

/* Destructor */
Dog::~Dog( void ) { LOG("Dog destructor called"); }

/* Assignment operator */
Dog &  Dog::operator = ( Dog const & rhs )
{
	LOG("Dog Assignment operator called");
	if (this != &rhs) {
		type = rhs.type;
	}
	return *this;
}

void	Dog::makeSound( void ) const { LOG("Woof"); }

/* ostream override */
std::ostream &  operator << ( std::ostream & o, Dog const & i)
{
	(void)i;
	o << "Dog";
	return o;
}
