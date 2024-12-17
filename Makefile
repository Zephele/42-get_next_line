NAME = get_next_line
SRCS = get_next_line.c get_next_line_utils.c

all: $(NAME)

$(NAME):
	cc -Wall -Wextra -Werror -c $(SRCS)
	ar rcs $(NAME) *.o

clean:
	rm -f *.o

fclean: clean
	rm -f ./includes/*.gch
	rm -f $(NAME)

re: fclean all