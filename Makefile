NAME = push_swap

NAME_BONUS = checker

CC = cc -Wall -Wextra -Werror -g

INC = -I ./push_swap.h

SRC_FILES = main.c input_checker.c instruction_push.c instruction_swap.c instruction_rotate.c instruction_rev_rotate.c \
			node_metadata.c utils_node.c utils_stack.c sort_small.c sort_big.c execute_moves.c error_free_handler.c\
			push_swap.c utils_checker.c

SRC_DIR = ./src/

SRC = $(addprefix $(SRC_DIR), $(SRC_FILES))

OBJ = $(SRC:.c=.o)

SRC_BONUS = ./bonus/checker.c ./bonus/checker_utils.c ./src/error_free_handler.c ./src/input_checker.c ./src/instruction_push.c \
			./src/instruction_swap.c ./src/instruction_rotate.c ./src/instruction_rev_rotate.c \
			./src/utils_node.c ./src/utils_stack.c ./src/utils_checker.c

OBJ_BONUS = $(SRC_BONUS:.c=.o)

LIBFT_LIB = ./libft/libft.a

LIBFT = ./libft/

RM = rm -rf

all: $(NAME)

$(NAME): $(LIBFT_LIB) $(OBJ)
	@echo "$(CYAN)$(BOLD)$(NAME)$(RESET) $(GREEN)creating...$(RESET)"
	@$(CC) $(INC) $(SRC) -L./libft -lft -o $(NAME)
	@echo "$(CYAN)$(BOLD)$(NAME)$(RESET) $(GREEN)created!$(RESET)"

bonus: $(LIBFT_LIB) $(OBJ_BONUS)
	@echo "$(CYAN)$(BOLD)$(NAME_BONUS)$(RESET) $(GREEN)creating...$(RESET)"
	@$(CC) $(INC) $(OBJ_BONUS) -L./libft -lft -o $(NAME_BONUS)
	@echo "$(CYAN)$(BOLD)$(NAME_BONUS)$(RESET) $(GREEN)created!$(RESET)"

$(LIBFT_LIB):
	@$(MAKE) -sC $(LIBFT)

clean:
	@$(MAKE) clean -sC $(LIBFT)
	@$(RM) $(OBJ) $(OBJ_BONUS)
	@echo "$(GREEN)Cleaning done!$(RESET)"

fclean: clean
	$(MAKE) fclean -sC $(LIBFT)
	$(RM) $(NAME) $(NAME_BONUS)
	@echo "$(GREEN)Fcleaning done!$(RESET)"

re: fclean all

.PHONY: all clean fclean re bonus


# COLORS
RED = \033[31m
GREEN = \033[32m
YELLOW = \033[33m
BLUE = \033[34m
MAGENTA = \033[35m
CYAN = \033[36m
BOLD = \033[1m
RESET = \033[0m
