NAME = libftprintf.a
CC = cc
CFLAGS = -c -Wall -Werror -Wextra
AR = ar
AFLAGS = -rcs
SOURCES = ft_printf.c \
		  ft_printf_char_percent.c \
		  ft_printf_str.c \
		  ft_printf_nbr.c \
		  ft_printf_hx_or_unbr.c \
		  ft_printf_ptr.c
OBJECTS = $(SOURCES:%.c=%.o)

$(NAME) : $(OBJECTS)
	$(AR) $(AFLAGS) $(NAME) $(OBJECTS)
all: $(NAME)
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@
clean:
	rm -f $(OBJECTS)
fclean: clean
	rm -f $(NAME)
re: fclean all