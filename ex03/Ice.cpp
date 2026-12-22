#include "Ice.hpp"

/* Constructors */
Ice::Ice( void ) : AMateria("ice") { /* no-op */ }
Ice::Ice( Ice const & src ) : AMateria("ice") { *this = src; }

/* Destructor */
Ice::~Ice( void ) { /* no-op */ }

/* Assignment operator */
Ice &	Ice::operator = ( Ice const & rhs )
{
	(void)rhs;
	return *this;
}

AMateria*	Ice::clone( void ) const { return new Ice(*this); }

void	Ice::use( ICharacter & target )
{
	LOG("* shoots an ice bolt at " << target.getName() << " *");
}
