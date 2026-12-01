NAME = libft.a
CC = cc
CFLAGS = -c -Wall -Werror -Wextra
AR = ar
AFLAGS = -rcs
SOURCES = ft_isalnum.c \
		  ft_isalpha.c \
		  ft_isdigit.c \
		  ft_isascii.c \
		  ft_isprint.c \
		  ft_strlen.c \
		  ft_memset.c \
		  ft_bzero.c \
		  ft_memcpy.c \
		  ft_memmove.c \
		  ft_strlcpy.c \
		  ft_strlcat.c \
		  ft_toupper.c \
		  ft_tolower.c \
		  ft_strchr.c \
		  ft_strrchr.c \
		  ft_strncmp.c \
		  ft_memchr.c \
		  ft_memcmp.c \
		  ft_strnstr.c \
		  ft_atoi.c \
		  ft_calloc.c \
		  ft_strdup.c \
		  ft_substr.c \
		  ft_strjoin.c \
		  ft_strtrim.c \
		  ft_split.c \
		  ft_strmapi.c \
		  ft_striteri.c \
		  ft_putchar_fd.c \
		  ft_putstr_fd.c \
		  ft_putendl_fd.c \
		  ft_putnbr_fd.c \
		  ft_itoa.c \
		  ft_lstnew.c \
		  ft_lstadd_front.c \
		  ft_lstsize.c \
		  ft_lstlast.c \
		  ft_lstadd_back.c \
		  ft_lstdelone.c \
		  ft_lstclear.c \
		  ft_lstiter.c \
		  ft_lstmap.c
OBJECTS = $(SOURCES:%.c=%.o)
FT_PRINTF = ./ft_printf
FT_PRINTF_OBJECTS = ft_printf/ft_printf_char_percent.o \
					ft_printf/ft_printf_hx_or_unbr.o \
					ft_printf/ft_printf_nbr.o \
					ft_printf/ft_printf_ptr.o \
					ft_printf/ft_printf_str.o \
					ft_printf/ft_printf.o
LIBFTPRINTF = ft_printf/libftprintf.a
GET_NEXT_LINE = ./get_next_line
GET_NEXT_LINE_SOURCES = get_next_line/get_next_line_utils.c \
						get_next_line/get_next_line.c
GET_NEXT_LINE_OBJECTS = $(GET_NEXT_LINE_SOURCES:%.c=%.o)

all: ftprintf getnextline $(NAME)
$(NAME) : $(OBJECTS)
	$(AR) $(AFLAGS) $(NAME) $(OBJECTS) $(FT_PRINTF_OBJECTS) $(GET_NEXT_LINE_OBJECTS)
ftprintf: 
	$(MAKE) -C $(FT_PRINTF)
getnextline: $(GET_NEXT_LINE_OBJECTS)
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@
clean:
	rm -f $(OBJECTS) $(FT_PRINTF_OBJECTS) $(GET_NEXT_LINE_OBJECTS)
fclean: clean
	rm -f $(NAME) $(LIBFTPRINTF)
re: fclean all