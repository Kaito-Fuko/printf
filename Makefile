NAME = ft_printf.a

cc = cc
CFlag = -Wall -Werror -Wextra
RM = rm -f
AR = ar rcs
Files = ft_printdeci.c ft_printf1.c ft_printhexa.c
OFiles = $(Files:.c=.o)

all: $(NAME)

%.o : %.c
	$(CC) $(CFlags) -o $@ -c $<

$(NAME) : $(OFiles)
	$(AR) $(NAME) $(OFiles)

clean :
	$(RM) $(OFiles)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re