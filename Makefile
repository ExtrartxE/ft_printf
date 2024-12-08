NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Werror -Wextra

PATH_UTILS = utils/
PATH_SRCS = .
OBJ_DIR = objs/
HEADER = ft_printf.h

# Fichiers sources principaux et utilitaires
LIB = ft_putchar.c ft_putnbr_base.c ft_putstr.c ft_strlen.c
SRCS = ft_printf.c ft_print_address.c
MAIN_FILE = ft_printf.c

# Fichiers objets
LIB_OBJS = $(addprefix $(OBJ_DIR)$(PATH_UTILS), $(LIB:.c=.o))
SRCS_OBJS = $(addprefix $(OBJ_DIR), $(SRCS:.c=.o))
MAIN_OBJECT = $(OBJ_DIR)$(MAIN_FILE:.c=.o)
OBJS = $(LIB_OBJS) $(SRCS_OBJS) $(MAIN_OBJECT)

all: $(NAME)

$(NAME): $(OBJS) $(HEADER)
	ar rcs $(NAME) $(OBJS)

$(OBJ_DIR)%.o: %.c $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
