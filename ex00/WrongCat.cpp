#include "WrongCat.hpp"

/* Constructors */
WrongCat::WrongCat( void ) : WrongAnimal("Cat")
{
	LOG("WrongCat Default constructor called");
}

WrongCat::WrongCat( WrongCat const & src ) : WrongAnimal(src)
{
	LOG("WrongCat Copy constructor called");
	*this = src;
}

/* Destructor */
WrongCat::~WrongCat( void ) { LOG("WrongCat destructor called"); }

/* Assignment operator */
WrongCat &  WrongCat::operator = ( WrongCat const & rhs )
{
	LOG("WrongCat Assignment operator called");
	if (this != &rhs) {
		type = rhs.type;
	}
	return *this;
}

void	WrongCat::makeSound( void ) const { LOG("Meow"); }

/* ostream override */
std::ostream &  operator << ( std::ostream & o, WrongCat const & i)
{
	(void)i;
	o << "WrongCat";
	return o;
}
