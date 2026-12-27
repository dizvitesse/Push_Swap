NAME = libft.a
CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
SRCS = ft_atoi.c ft_isalpha.c ft_isdigit.c ft_split.c ft_strlen.c ft_strncmp.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o :  %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJS)

fclean : clean 
	$(RM) $(NAME)

re : fclean all 

.PHONY : clean