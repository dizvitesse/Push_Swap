NAME = push_swap
CC = cc 
CFLAGS = -Wall -Werror -Wextra -fsanitize=address
INCLUDES = -Iinclude -Ilibft -Iprintf

LIBFT_DIR = libft
PRINTF_DIR = printf

LIBFT = $(LIBFT_DIR)/libft.a 
PRINTF = $(PRINTF_DIR)/libftprintf.a

SRCS = push_swap.c utils.c stack_init.c stack_free.c  helpers.c \
       sort_adaptive.c sort_simple.c sort_medium.c sort_complex.c sort_disorder.c \
	   ops_push.c ops_swap.c ops_rotate.c ops_reverse_rotate.c 

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME): $(LIBFT) $(PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF) :
	$(MAKE) -C $(PRINTF_DIR)

%.o : %.c include/push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@
clean :
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean

fclean : clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean

re : fclean all

.PHONY : clean