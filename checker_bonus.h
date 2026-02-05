/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 16:15:32 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 13:24:21 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 100
# endif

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

typedef struct s_list
{
	char			content;
	struct s_list	*next;
}					t_list;

typedef struct s_long_err
{
	long	nbr;
	int		err;
}			t_long_err;

// ! GET NEXT LINE ! //
//*GNL
char		*get_next_line(int fd);

//*UTILS_GNL
void		ft_lstadd_back(t_list **lst, t_list *lstnew);
t_list		*ft_lstlast(t_list *lst);
t_list		*ft_lstnew(char content);
int			lst_search(t_list *list, char c);
void		ft_lstclear(t_list **lst);

//! UTILS !//
int			ft_strlen(char *str);
void		*ft_bzero(void *s, size_t n);
char		*ft_strcat(char *dest, char *src);
int			ft_isdigit(int c);
t_long_err	ft_atol_err(char *nptr);
int			ft_strcmp(const char *s1, const char *s2);
int			is_sorted(t_stack *stack);
int			display_error_free(char *str);

//! UTILS FOR STACKS !//
t_stack		*ft_stacknew(long item);
t_stack		*ft_stackbot(t_stack *stack);
t_stack		*ft_stacktop(t_stack *stack);
void		ft_stackclear(t_stack **stack);
void		ft_stackadd_bot(t_stack **stack, t_stack *new);
int			ft_stacksize(t_stack *stack);

//! OPERATIONS SWAP !//
void		ft_swap_op(t_stack **stack);
int			op_sa(t_stack **a);
int			op_sb(t_stack **b);
int			op_ss(t_stack **a, t_stack **b);

//! OPERATIONS PUSH !//
void		ft_push_op(t_stack **stack_src, t_stack **stack_dest);
int			op_pa(t_stack **a, t_stack **b);
int			op_pb(t_stack **a, t_stack **b);

//! OPERATIONS ROTATE !//
void		ft_rotate_op(t_stack **stack);
int			op_ra(t_stack **a);
int			op_rb(t_stack **b);
int			op_rr(t_stack **a, t_stack **b);

//! OPERATIONS REVERSE ROTATE !//
void		ft_rev_rot_op(t_stack **stack);
int			op_rra(t_stack **a);
int			op_rrb(t_stack **b);
int			op_rrr(t_stack **a, t_stack **b);

//! INIT STACK !//
char		*ft_argvcat(char **argv);
t_stack		*ft_init_stack(char *str, int i);

#endif
