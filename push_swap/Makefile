NAME		= push_swap
NAME_BONUS	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
INC			= -Iincludes -I$(LIBFT_DIR)
HEADERS		= includes/push_swap.h includes/checker_bonus.h

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS_COMMON	= src/stack.c \
			src/ops_base.c \
			src/ops_swap.c \
			src/ops_rotate.c \
			src/ops_reverse_rotate.c \
			src/parse/parse.c \
			src/parse/parse_utils.c \
			src/parse/validate.c \
			src/parse/parse_flags.c \
			src/index/index.c \
			src/sort/sort_small.c \
			src/sort/sort_utils.c \
			src/sort/sort_simple.c \
			src/sort/sort_medium.c \
			src/sort/sort_complex.c \
			src/sort/sort_helpers.c \
			src/disorder.c \
			src/strategy.c \
			src/bench.c

SRCS		= src/main.c $(SRCS_COMMON)
SRCS_BONUS	= bonus/checker_bonus.c \
			bonus/get_next_line_bonus.c \
			bonus/get_next_line_utils_bonus.c \
			$(SRCS_COMMON)

OBJS		= $(SRCS:%.c=obj/%.o)
OBJS_BONUS	= $(SRCS_BONUS:%.c=obj/%.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(LIBFT) $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(LIBFT) -o $(NAME_BONUS)

obj/%.o: %.c $(HEADERS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -rf obj

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(NAME_BONUS)

re: fclean
	$(MAKE) all
FORCE:

.PHONY: all bonus clean fclean re FORCE
