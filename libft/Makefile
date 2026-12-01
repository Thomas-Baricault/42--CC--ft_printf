NAME = libft.a

CFILES = atoi \
	bzero \
	calloc \
	isalnum \
	isalpha \
	isascii \
	isdigit \
	isprint \
	itoa \
	memchr \
	memcmp \
	memcpy \
	memmove \
	memset \
	putchar_fd \
	putendl_fd \
	putnbr_fd \
	putstr_fd \
	split \
	strchr \
	strdup \
	striteri \
	strjoin \
	strlcat \
	strlcpy \
	strlen \
	strmapi \
	strncmp \
	strnstr \
	strrchr \
	strtrim \
	substr \
	tolower \
	toupper

BONUS_CFILES = lstadd_back \
	lstadd_front \
	lstclear \
	lstdelone \
	lstiter \
	lstlast \
	lstmap \
	lstnew \
	lstsize

SRCS = $(addprefix ft_, $(addsuffix .c, $(CFILES)))
OBJS = $(SRCS:.c=.o)

BONUS_SRCS = $(addprefix ft_, $(addsuffix _bonus.c, $(BONUS_CFILES)))
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	cc -Wall -Wextra -Werror -c $< -o $@

all: $(NAME)

clean:
	rm -f $(OBJS)
	rm -f $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

bonus: all $(BONUS_OBJS)
	ar rc $(NAME) $(OBJS) $(BONUS_OBJS)

.PHONY: all clean fclean re bonus