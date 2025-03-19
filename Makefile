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

LDFLAGS =	-L./lib -lmy -lm -L./lib/libcuddle -lcuddle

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

fclean: clean
		rm -f $(NAME)

re: fclean all

main: re $(OBJ)
		gcc -o $(NAME) $(OBJ) $(CFLAGS)
run: main
	./$(NAME)

.PHONY: all fclean clean re
