##
## EPITECH PROJECT, 2024
## makefile
## File description:
## makefile
##

SRC	=	df_read_csv.c	\
		df_write_csv.c	\
		count_info_csv.c	\
		allocate_tab.c	\
		type_detection.c	\
		df_info.c	\
		print_csv.c	\
		remove_end_line.c	\
		insert_data.c	\
		get_data_type.c	\
		init_dataframe.c	\
		convert_data.c	\
		df_head.c	\
		df_tail.c	\
		df_get_unique_values.c	\
		df_free.c	\
		df_get_values.c	\
		df_get_value.c	\
		free_array.c	\
		df_shape.c	\
		df_describe.c	\
		describe_math.c	\
		df_apply.c	\
		df_to_type.c	\
		df_filter.c	\
		df_sort.c	\
		df_groupby.c    \
		witch_type.c	\
		convert_dataframe.c	\
		copy_filtered_values.c	\
		copy_value_to.c	\
		error_handling.c	\
		compare_value.c	\
		df_copy.c	\
		is_all_columns_exist.c	\
		set_groupby.c	\
		set_groupby_columns.c	\
		convert_numerical.c	\
		convert_bool.c	\

OBJ	=	$(SRC:.c=.o)

NAME	=	libcuddle.a

all:	$(NAME)

$(NAME):	$(OBJ)
		ar rc $(NAME) $(OBJ)
		cp dataframe.h ../../include
		cp dataframe.h ../../include
		cp $(NAME) ../
		cp $(NAME) ../../

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
