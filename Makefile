NAME = libftprintf.a

LIBFT = libft/libft.a

CFILES = build_alpha \
	build_nb \
	pad \
	parse \
	printf \
	write_infos \
	write_utils

SRCS = $(addprefix ft_, $(addsuffix .c, $(CFILES)))
OBJS = $(SRCS:.c=.o)

$(NAME): $(OBJS) $(LIBFT)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJS)

$(LIBFT):
	make -C libft all

%.o: %.c
	cc -Wall -Wextra -Werror -c $< -o $@

all: $(NAME)

clean:
	make -C libft clean
	rm -f $(OBJS)

fclean: clean
	make -C libft fclean
	rm -f $(NAME)

re: fclean all

bonus: all

.PHONY: all clean fclean re bonus
