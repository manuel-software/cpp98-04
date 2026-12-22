#ifndef __DOG_H__
# define __DOG_H__

# include <iostream>

# include "AAnimal.hpp"
# include "Brain.hpp"

// ************************************************************************** //
//                               Dog Class                             		  //
// ************************************************************************** //

class Dog : public AAnimal {

public:

	Dog( void );
	Dog( Dog const & src );
	virtual ~Dog( void );
	Dog & operator = ( Dog const & rhs );

	virtual void	makeSound( void ) const;

	void		setIdea( size_t i, std::string & idea );
	std::string	getIdea( size_t i ) const;

private:

	Brain *	brain;

};

std::ostream &  operator << ( std::ostream & o, Dog const & p);

#endif /* __DOG_H__ */
