#include "Cat.hpp"

/* Constructors */
Cat::Cat( void ) : AAnimal("Cat"), brain(new Brain())
{
	LOG("Cat Default constructor called");
}

Cat::Cat( Cat const & src ) : AAnimal(src)
{
	LOG("Cat Copy constructor called");
	*this = src;
}

/* Destructor */
Cat::~Cat( void )
{
	LOG("Cat destructor called");
	delete brain;
}

/* Assignment operator */
Cat &  Cat::operator = ( Cat const & rhs )
{
	LOG("Cat Assignment operator called");
	if (this != &rhs) {
		type = rhs.type;
		brain = new Brain(*rhs.brain);
	}
	return *this;
}

void	Cat::makeSound( void ) const { LOG("Meow"); }

void	Cat::setIdea( size_t i, std::string & idea ) { brain->setIdea(i, idea); }
std::string	Cat::getIdea( size_t i ) const { return brain->getIdea(i); }

/* ostream override */
std::ostream &  operator << ( std::ostream & o, Cat const & i)
{
	(void)i;
	o << "Cat";
	return o;
}
