NAME = libgnl.a

SRC = get_next_line_utils.c get_next_line.c

OBJS = $(SRC:.c=.o)

CC = gcc

RM = rm -f

AR = ar -rc

CFLAGS = -Wall -Wextra -Werror

.c.o:
	$(CC) $(CFLAGS) -c $< -o $(<:.c=.o)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

all: $(NAME)

clean:
	$(RM) $(OBJS) $(B_OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean clean $(NAME)
