CFLAGS	= -Wall -Wextra -Werror -std=c++98 -g
CC			= c++
RM			= rm -f
OBJ			= ${SRC:%.cpp=obj/%.o}
SRC			= Animal.cpp Cat.cpp Dog.cpp Brain.cpp main.cpp
INC			= Animal.hpp Cat.hpp Dog.hpp Brain.hpp

NAME		= animals

${NAME}:	${OBJ}
					${CC} ${CFLAGS} ${OBJ} -o $@

obj/%.o:%.cpp ${INC}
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
