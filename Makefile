NAME = libasm.a

SRCS =  ft_strlen.s \
		ft_strcpy.s \
        ft_strcmp.s \
        ft_write.s \
        ft_read.s \
        ft_strdup.s

OBJS = $(SRCS:.s=.o)

AS = nasm
ASFLAGS = -f elf64
CC = cc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.s
	$(AS) $(ASFLAGS) $< -o $@

test: $(NAME)
	$(CC) $(CFLAGS) main.c -L. -lasm -o test_libasm

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME) test_libasm

re: fclean all

.PHONY: all clean fclean re test