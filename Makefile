NAME = push_swap
CC = cc 
CFLAGS = -Wall -Werror -Wextra 
SRCS = ops_push.c ops_swap.c ops_rotate.c ops_reverse_rotate.c \
	   push_swap.c utils.c stack_init.c stack_free.c  helpers.c \
       sort_adaptive.c sort_simple.c sort_medium.c sort_complex.c sort_disorder.c sort_tiny.c bench.c  \
	   libft_ft_atoi.c libft_ft_isalpha.c libft_ft_isdigit.c libft_ft_split.c libft_ft_strlen.c libft_ft_strncmp.c \

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@
clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : clean