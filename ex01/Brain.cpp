#include "Brain.hpp"

/* Constructors */
Brain::Brain( void ) { LOG("Brain Default constructor called"); }

Brain::Brain( Brain const & src )
{
	LOG("Brain Copy constructor called");
	*this = src;
}

/* Destructor */
Brain::~Brain( void ) { LOG("Brain destructor called"); }

/* Assignment operator */
Brain &  Brain::operator = ( Brain const & rhs )
{
	LOG("Brain Assignment operator called");
	if (this != &rhs) {
		std::copy(rhs.ideas, rhs.ideas + 100, ideas);
	}
	return *this;
}

void	Brain::setIdea( size_t i, std::string & idea ) { ideas[i] = idea; }
std::string	Brain::getIdea( size_t i ) const { return ideas[i]; }

/* ostream override */
std::ostream &  operator << ( std::ostream & o, Brain const & i)
{
	(void)i;
	o << "Brain";
	return o;
}
