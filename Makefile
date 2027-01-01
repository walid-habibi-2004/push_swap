FILES = ./libc/libc.c ./libc/my_atoi.c ./libc/my_strjoin.c\
  ./libc/my_split.c main.c stack_builder.c chunk_base.c ./libc/ft_strcmp.c\
  ./operation/addition_op.c ./operation/push_a_b.c ./disorder/disorder_cp.c\
  ./operation/rotate_stack.c ./operation/swap_stack.c simple.c radix.c\
  ./printf/ft_isin.c ./printf/ft_print_first.c ./printf/ft_printadrs.c ./printf/ft_printchar_fd.c\
  ./printf/ft_printf.c ./printf/ft_printhex_fd.c ./printf/ft_printnbr_fd.c ./printf/ft_printstr_fd.c\
  ./printf/ft_printunbr_fd.c ./printf/ft_printuphex_fd.c parcing.c indexing.c adaptive.c \
  ./benchMark/bench_mark.c ./benchMark/ft_putfloat_fd.c ./benchMark/ft_putnbr_fd.c\
  ./benchMark/ft_putstr_fd.c

HEADER = push_swap.h

all : push_swap

push_swap: ${FILES} ${HEADER}
	cc ${FILES} -I. -o push_swap


