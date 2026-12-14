CC = cc
CFLAGS = -Wall -Werror -Wextra
SOURCES = ft_printf.c cspd_handler.c uxx_handler.c decimal_to_hexa.c utils.c
OBJECTS = $(SOURCES:.c=.o)
NAME = libftprintf.a

LIBFT_PATH = ./libft
LIBFT = $(LIBFT_PATH)/libft.a
	
all: $(NAME)

$(NAME): $(LIBFT) $(OBJECTS)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJECTS)

$(LIBFT):
	make -C $(LIBFT_PATH)

%.o: %.c
	$(CC) $(CFLAGS) -I. -I$(LIBFT_PATH) -c $< -o $@

.PHONY: all clean fclean re

clean:
	make clean -C $(LIBFT_PATH)
	rm -f $(OBJECTS)

fclean: clean
	make fclean -C $(LIBFT_PATH)
	rm -f $(NAME)

re: fclean all
