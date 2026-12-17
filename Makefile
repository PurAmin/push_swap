NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.
SRC = push_swap.c \
	libft/ft_atoi.c \
	libft/ft_lstnew.c \
	libft/ft_lstadd_back.c \
	libft/ft_lstadd_front.c \
	libft/ft_lstclear.c \
	libft/ft_lstlast.c \
	libft/ft_lstdelone.c \
	libft/ft_strlen.c \
	libft/ft_strcmp.c \
	libft/ft_isdigit.c \
	libft/ft_strstr.c \
	libft/ft_split.c \
	libft/ft_split_helper.c \
	parser/parsing.c \
	disorder.c \
	operations/swap.c \
	operations/ss.c \
	operations/push.c \
	operations/rotate.c \
	operations/rr.c \
	operations/reverse_rotate.c \
	operations/rrr.c \
	operations/node_count.c

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all