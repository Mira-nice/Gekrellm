##
## EPITECH PROJECT, 2026
## makefile exo1
## File description:
## makefile exo1
##

CC      =       g++

SRC     =       src/*.cpp	\
				src/display/*.cpp

NAME    =        MyGKrellm

FLAG	=		-I./include -lncurses -lsfml-graphics -lsfml-window -lsfml-system


all :
	$(CC) $(SRC) $(FLAG) -o $(NAME)
clean:
	rm -f *.o
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
