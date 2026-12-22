#ifndef __BRAIN_H__
# define __BRAIN_H__

# include <iostream>

# define LOG(x) std::cout << x << std::endl

// ************************************************************************** //
//                               Brain Class                             //
// ************************************************************************** //

class Brain {

public:

	Brain( void );
	Brain( Brain const & src );
	~Brain( void );
	Brain & operator = ( Brain const & rhs );

	void		setIdea( size_t i, std::string & idea );
	std::string	getIdea( size_t i ) const;

private:

	std::string	ideas[100];

};

std::ostream &  operator << ( std::ostream & o, Brain const & p);

#endif /* __BRAIN_H__ */
