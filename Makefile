NAME = libft.a

CC = gcc

CFLAGS = -Wall -Wextra -Werror

SRCS =	ft_isalnum.c \
	ft_isdigit.c \
	ft_memmove.c \
	ft_strlcpy.c \
	ft_tolower.c \
	ft_isalpha.c \
	ft_isprint.c \
	ft_memset.c \
	ft_strlen.c \
	ft_toupper.c \
	ft_bzero.c \
	ft_isascii.c \
	ft_memcpy.c \
	ft_strlcat.c \
	ft_strncmp.c \
	ft_strchr.c
	ft_strrchr.c

OBJ = $(SRCS:.c=.o)

all: $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)
	ranlib $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re

