NAME	:= Mommy_when_I_grow_up_I_want_to_be_a_bureaucrat
SRC		:= main.cpp \
			Bureaucrat.cpp
OBJ		:= $(SRC:.cpp=.o)

CC++	:= c++
FLAGS	:= -Wall -Wextra -Werror -std=c++98

all: $(NAME)
#   Comment line below to meet the task requirements
	@$(MAKE) clean --no-print-directory

$(NAME): $(OBJ)
	$(CC++) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC++) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
