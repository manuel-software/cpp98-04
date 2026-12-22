#ifndef __CHARACTER_H__
# define __CHARACTER_H__

# include <iostream>

# include "ICharacter.hpp"

# define INVENTORY_SIZE 4

// ************************************************************************** //
//                               Character Class                              //
// ************************************************************************** //

class Character : public ICharacter {

public:

	Character( std::string const & name );
	Character( Character const & src );
	virtual ~Character( void );
	Character & operator = ( Character const & rhs );

	virtual std::string const &	getName( void ) const;
	virtual void 				equip( AMateria* m );
	virtual void 				unequip( int idx );
	virtual void 				use( int idx, ICharacter & target );

private:

	Character( void );
	std::string	name;
	AMateria*	inventory[INVENTORY_SIZE];

};

#endif /* __CHARACTER_H__ */
