CFLAGS	= -Wall -Wextra -Werror -std=c++98 -g
CC			= c++
RM			= rm -f
OBJ			= ${SRC:%.cpp=obj/%.o}
SRC			= AMateria.cpp Character.cpp Cure.cpp Ice.cpp MateriaSource.cpp main.cpp
INC			= AMateria.hpp Character.hpp Cure.hpp Ice.hpp MateriaSource.hpp \
					IMateriaSource.hpp ICharacter.hpp

NAME		= a.out

${NAME}:			${OBJ}
							${CC} ${CFLAGS} ${OBJ} -o $@

obj/%.o:%.cpp	${INC}
							@mkdir -p $(dir $@)
							${CC} ${CFLAGS} -c $< -o $@

all:			${NAME}

test:			${NAME}
					-./${NAME}

leaks:		${NAME}
					-leaks -atExit -- ./${NAME} | grep LEAK:

clean:
					${RM} -rf obj

fclean:		clean
					${RM} ${NAME}

re: 			fclean all

.PHONY : 	all clean fclean re
