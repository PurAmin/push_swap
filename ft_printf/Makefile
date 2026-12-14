NAME =  libftprintf.a
CC = cc
FLAGS = -Wall -Wextra -Werror
RM = rm -f
SRC = ft_printf.c \
ft_hex_ptr.c \
ft_char_str.c \
ft_nbr.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ) 

%.o: %.c ft_printf.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)
	
fclean: clean
	$(RM) $(NAME)

re: fclean all