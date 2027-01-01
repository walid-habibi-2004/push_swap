NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = checker.c parcing_bonus.c stack_builder_bonus.c \
	get_next_line_bonus.c get_next_line_utils_bonus.c \
	libc/my_atoi_bonus.c libc/my_split_bonus.c \
	libc/my_strjoin_bonus.c libc/ft_strcmp_bonus.c \
	operation/addition_op_bonus.c operation/push_a_b_bonus.c \
	operation/rotate_stack_bonus.c operation/swap_stack_bonus.c \
	printf/ft_isin.c printf/ft_print_first.c printf/ft_printadrs.c \
	printf/ft_printchar_fd.c printf/ft_printf.c printf/ft_printhex_fd.c \
	printf/ft_printnbr_fd.c printf/ft_printstr_fd.c check_dup.c\
	printf/ft_printunbr_fd.c printf/ft_printuphex_fd.c

HEADERS = push_swap_bonus.h get_next_line_bonus.h printf/ft_printf.h

all : $(NAME)

$(NAME): $(SRCS) $(HEADERS)
	$(CC) ${CFLAGS} $(SRCS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
