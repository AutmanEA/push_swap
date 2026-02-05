/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 07:35:38 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 14:37:59 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef enum e_operations
{
	RA = 1,
	RRA = 2,
	RB = 3,
	RRB = 4,
}	t_operations;

typedef struct s_stack
{
	long			item;
	struct s_stack	*bot;
	struct s_stack	*top;
}					t_stack;

typedef struct s_moves
{
	long	item;
	int		rot_a;
	int		rot_b;
	int		rot_tot;
	int		mop_a;
	int		mop_b;
}			t_moves;

typedef struct s_long_err
{
	long	nbr;
	int		err;
}			t_long_err;

//! UTILS !//
int			is_sorted(t_stack *stack);
int			ft_strlen(char *str);
void		*ft_bzero(void *s, size_t n);
char		*ft_strcat(char *dest, char *src);
int			ft_isdigit(int c);
t_long_err	ft_atol_err(char *nptr);

//! UTILS FOR STACKS !//
t_stack		*ft_stacknew(long item);
t_stack		*ft_stackbot(t_stack *stack);
t_stack		*ft_stacktop(t_stack *stack);
void		ft_stackclear(t_stack **stack);
void		ft_stackadd_bot(t_stack **stack, t_stack *new);
int			ft_stacksize(t_stack *stack);

//! OPERATIONS SWAP !//
void		ft_swap_op(t_stack **stack);
void		op_sa(t_stack **a);
void		op_sb(t_stack **b);
void		op_ss(t_stack **a, t_stack **b);

//! OPERATIONS PUSH !//
void		ft_push_op(t_stack **stack_src, t_stack **stack_dest);
void		op_pa(t_stack **a, t_stack **b);
void		op_pb(t_stack **a, t_stack **b);

//! OPERATIONS ROTATE !//
void		ft_rotate_op(t_stack **stack);
void		op_ra(t_stack **a);
void		op_rb(t_stack **b);
void		op_rr(t_stack **a, t_stack **b);

//! OPERATIONS REVERSE ROTATE !//
void		ft_rev_rot_op(t_stack **stack);
void		op_rra(t_stack **a);
void		op_rrb(t_stack **b);
void		op_rrr(t_stack **a, t_stack **b);

//! INIT STACK !//
char		*ft_argvcat(char **argv);
t_stack		*ft_init_stack(char *str, int i);

//! SORT STACK !//
void		sort_three(t_stack **stack);
void		sort_short(t_stack **stack_a);
void		sort_presort(t_stack **stack_a, t_stack **stack_b);
void		sort_long(t_stack **stack_a, t_stack **stack_b);

//! SORT UTILS !//
int			find_item_min(t_stack *stack);
int			find_rotates(t_stack *stack, long item);
long		get_median_quot(t_stack *stack, int mult, int div);
t_stack		*get_quartiles(t_stack *stack, int div);
long		get_item_min(t_stack *stack);
long		get_item_max(t_stack *stack);
t_moves		find_best_move(t_stack *stack_a, t_stack *stack_b);
int			find_moves(t_stack *stack_a, long item);

#endif
