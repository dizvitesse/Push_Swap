NAME = push_swap
CC = cc 
CFLAGS = -Wall -Werror -Wextra
INCLUDES = -Iinclude -Ilibft -Iprintf

LIBFT_DIR = libft
PRINTF_DIR = printf

LIBFT = $(LIBFT_DIR)/libft.a 
PRINTF = $(PRINTF_DIR)/libftprintf.a

SRCS = src/push_swap.c src/utils.c src/stack/free_stacks.c src/stack/stack_init.c \
        src/helper/assign_rank.c src/sort/adaptive.c src/sort/simple.c src/sort/medium.c \
        src/sort/complex.c src/sort/disorder.c src/ops/push.c src/ops/swap.c \
        src/ops/rotate.c src/ops/reverse_rotate.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) :  $(LIBFT) $(PRINTF) $(OBJS)
    $(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(PRINTF) -o $(NAME)

$(LIBFT) :
    $(MAKE) -C $(LIBFT_DIR)

$(PRINTF) :
    $(MAKE) -C $(PRINTF_DIR)

%o : %.c include/push_swap.h 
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