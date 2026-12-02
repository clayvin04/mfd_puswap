SRC = parsing/ft_split.c\
	 utils/push_swap_utils.c\
	 parsing/handling.c\
	 stack/stack_init.c\

OBJ = ${SRC:%.c=%.o}
NAME = push_swap.a
CC = cc 
# -Wall -Wextra -Werror

ALL: $(NAME)


$(NAME): $(OBJ)
	ar -rsc $(NAME) $(OBJ)

%.o:%.c
	$(CC) -c $< -o $@

clean:
	rm -fr $(OBJ)

fclean: clean
	rm -fr $(NAME)

compile:
	$(CC) main.c $(NAME)

re: fclean ALL