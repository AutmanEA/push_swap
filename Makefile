# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/10 09:25:30 by ael-atmi          #+#    #+#              #
#    Updated: 2024/12/03 14:36:57 by ael-atmi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
NAMEB = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
SRC = push_swap.c \
	sort/sort_three.c \
	sort/sort_short.c \
	sort/sort_presort.c \
	sort/sort_long.c \
	sort_utils/find_best_move.c \
	sort_utils/find_move.c \
	sort_utils/find_rotates.c \
	sort_utils/find_item_min.c \
	sort_utils/get_median_quot.c \
	sort_utils/get_quartiles.c \
	sort_utils/get_item_max.c \
	sort_utils/get_item_min.c \
	init_stack/ft_argvcat.c \
	init_stack/ft_init_stack.c \
	operations/ft_push_op.c \
	operations/ft_rev_rot_op.c \
	operations/ft_rotate_op.c \
	operations/ft_swap_op.c \
	stack_utils/ft_stackadd_bot.c \
	stack_utils/ft_stackbot.c \
	stack_utils/ft_stackclear.c \
	stack_utils/ft_stacknew.c \
	stack_utils/ft_stacksize.c \
	stack_utils/ft_stacktop.c \
	utils/ft_atol_err.c \
	utils/ft_bzero.c \
	utils/ft_isdigit.c \
	utils/ft_strcat.c \
	utils/ft_strlen.c \
	utils/is_sorted.c
SRCB = checker_bonus.c \
	bonus/get_next_line/get_next_line.c \
	bonus/get_next_line/get_next_line_utils.c \
	bonus/init_stack/ft_argvcat_bonus.c \
	bonus/init_stack/ft_init_stack_bonus.c \
	bonus/operations/ft_push_op_bonus.c \
	bonus/operations/ft_rev_rot_op_bonus.c \
	bonus/operations/ft_rotate_op_bonus.c \
	bonus/operations/ft_swap_op_bonus.c \
	bonus/stack_utils/ft_stackadd_bot_bonus.c \
	bonus/stack_utils/ft_stackbot_bonus.c \
	bonus/stack_utils/ft_stackclear_bonus.c \
	bonus/stack_utils/ft_stacknew_bonus.c \
	bonus/stack_utils/ft_stacksize_bonus.c \
	bonus/stack_utils/ft_stacktop_bonus.c \
	bonus/utils/ft_atol_err_bonus.c \
	bonus/utils/ft_bzero_bonus.c \
	bonus/utils/ft_isdigit_bonus.c \
	bonus/utils/ft_strcat_bonus.c \
	bonus/utils/ft_strcmp_bonus.c \
	bonus/utils/ft_strlen_bonus.c \
	bonus/utils/is_sorted_bonus.c \
	bonus/utils/display_error_free.c
OBJDIR = .obj
OBJDIRB = .objb
OBJ= $(addprefix $(OBJDIR)/, $(SRC:.c=.o))
OBJB= $(addprefix $(OBJDIRB)/, $(SRCB:.c=.o))
DEPS= push_swap.h
DEPSB= checker_bonus.h

all: $(NAME)

bonus: $(NAMEB)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $^ -o $@

$(NAMEB): $(OBJB)
	$(CC) $(CFLAGS) $^ -o $@

$(OBJDIR)/%.o: %.c $(DEPS)
	@mkdir -p $(OBJDIR) \
		&& mkdir -p $(OBJDIR)/stack_utils \
		&& mkdir -p $(OBJDIR)/utils \
		&& mkdir -p $(OBJDIR)/init_stack \
		&& mkdir -p $(OBJDIR)/operations \
		&& mkdir -p $(OBJDIR)/sort \
		&& mkdir -p $(OBJDIR)/sort_utils
	$(CC) $(CFLAGS) -o $@ -c $<

$(OBJDIRB)/%.o: %.c $(DEPSB)
	@mkdir -p $(OBJDIRB) \
		&& mkdir -p $(OBJDIRB)/bonus/get_next_line \
		&& mkdir -p $(OBJDIRB)/bonus/stack_utils \
		&& mkdir -p $(OBJDIRB)/bonus/utils \
		&& mkdir -p $(OBJDIRB)/bonus/init_stack \
		&& mkdir -p $(OBJDIRB)/bonus/operations \
		&& mkdir -p $(OBJDIRB)/bonus/sort \
		&& mkdir -p $(OBJDIRB)/bonus/sort_utils
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -f $(OBJ)
	if [ -d $(OBJDIR) ]; then rm -r $(OBJDIR); fi
	rm -f $(OBJB)
	if [ -d $(OBJDIRB) ]; then rm -r $(OBJDIRB); fi

fclean: clean
	rm -f $(NAME)
	rm -f $(NAMEB)

re: fclean all

.PHONY: clean fclean re all bonus
