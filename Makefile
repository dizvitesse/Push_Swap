NAME = push_swap
CC = cc 
CFLAGS = -Wall -Werror -Wextra 

SRCS = push_swap.c utils.c stack_init.c stack_free.c  helpers.c \
       sort_adaptive.c sort_simple.c sort_medium.c sort_complex.c sort_disorder.c \
	   ops_push.c ops_swap.c ops_rotate.c ops_reverse_rotate.c \
	   libft_ft_isalpha.c libft_ft_isdigit.c libft_ft_split.c libft_ft_strlen.c libft_ft_strlen.c libft_ft_strncmp.c \
	   printf_ft_printf.c printf_ft_putchar.c ft_printf_ft_putstr.c printf_ft_putnbr.c printf_ft_puthex.c printf_ft_putptr.c printf_handler.c


OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h
	$(CC) $(CFLAGS)-c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : clean