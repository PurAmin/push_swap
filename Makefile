NAME = push_swap
CC = cc
CFLAGS =  -I.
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
	ft_printf/ft_printf.c \
	ft_printf/ft_hex_ptr.c \
	ft_printf/ft_char_str.c \
	ft_printf/ft_nbr.c \
	parser/parsing.c \
	disorder.c \
	benchmark.c \
	operations/swap.c \
	operations/push.c \
	operations/rotate.c \
	operations/reverse_rotate.c \
	operations/node_count.c \
	algorithms/sort_three.c \
	algorithms/complex.c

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