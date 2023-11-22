NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f
AR = ar rcs
FILES = ft_printdeci.c ft_printf1.c ft_printhexa.c ft_strlen.c
OFILES = $(FILES:.c=.o)

all: $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -o $@ -c $<

$(NAME) : $(OFILES)
	$(AR) $(NAME) $(OFILES)

clean :
	$(RM) $(OFILES)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re