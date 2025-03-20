##
## EPITECH PROJECT, 2024
## makefile
## File description:
## makfile
##

SRC	= 	src/main.c	\

NAME	=	cuddle

OBJ	=	$(SRC:.c=.o)

INC	= 	-I./include/

LDFLAGS =	-L./lib -lmy -lm -L./lib/libcuddle -lcuddle -lm -g

CFLAGS = -Wall -Wextra $(INC) $(LDFLAGS)

all: build_lib build_libcuddle $(OBJ)

build_lib:
		make -C ./lib/my/

build_libcuddle:
		make -C ./lib/libcuddle/

clean_lib:
		make clean -C ./lib/my/
		make clean -C ./lib/libcuddle/

clean: clean_lib
	rm -f $(OBJ)

fclean_lib:
		make fclean -C ./lib/my/
		make fclean -C ./lib/libcuddle/

fclean: clean fclean_lib
		rm -f $(NAME)
		rm -f ./lib/libcuddle.a
		rm -f ./lib/libmy.a
		rm -f libcuddle.a

re: fclean all

main: re $(OBJ)
		gcc -o $(NAME) $(OBJ) $(CFLAGS) -lm -g
run: main
	./$(NAME)

.PHONY: all fclean clean re
