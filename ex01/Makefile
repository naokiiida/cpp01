NAME:=zombie
CC:=clang++
CFLAGS := -Wall -Wextra -Werror -std=c++98
ODIR=obj/
SRCS:=main.cpp Zombie.cpp zombieHorde.cpp
OBJS= $(SRCS:%.cpp=$(ODIR)%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $^

$(ODIR)%.o: %.cpp | $(ODIR)
	$(CC) $(CFLAGS) -o $@ -c $<

$(ODIR):
	mkdir $@
clean:
	rm -rf $(ODIR)

fclean: clean
	rm -rf $(NAME)

re: fclean
	@make all

.PHONY: all clean fclean re

