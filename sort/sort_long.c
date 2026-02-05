/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_long.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 11:35:43 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 14:14:43 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sort_rot_opti(int mop_a, int mop_b, t_stack **a, t_stack **b)
{
	if (mop_a == RA && mop_b == RB)
		op_rr(a, b);
	else if (mop_a == RRA && mop_b == RRB)
		op_rrr(a, b);
	else if (mop_a == RA && mop_b == RRB)
	{
		op_ra(a);
		op_rrb(b);
	}
	else if (mop_a == RRA && mop_b == RB)
	{
		op_rra(a);
		op_rb(b);
	}
}

static void	sort_do_rot(t_stack **stack_a, t_stack **stack_b, t_moves moves)
{
	int	index_a;
	int	index_b;

	index_a = moves.rot_a;
	index_b = moves.rot_b;
	while (index_a > 0 || index_b > 0)
	{
		if (index_a > 0 && index_b > 0)
			sort_rot_opti(moves.mop_a, moves.mop_b, stack_a, stack_b);
		else if (index_a > 0 && moves.mop_a == RA)
			op_ra(stack_a);
		else if (index_a > 0 && moves.mop_a == RRA)
			op_rra(stack_a);
		else if (index_b > 0 && moves.mop_b == RB)
			op_rb(stack_b);
		else if (index_b > 0 && moves.mop_b == RRB)
			op_rrb(stack_b);
		index_a--;
		index_b--;
	}
}

void	sort_long(t_stack **stack_a, t_stack **stack_b)
{
	t_moves	moves;

	while (*stack_b)
	{
		moves = find_best_move(*stack_a, *stack_b);
		sort_do_rot(stack_a, stack_b, moves);
		op_pa(stack_a, stack_b);
	}
	while (find_item_min(*stack_a) != 0)
	{
		if (find_item_min(*stack_a) <= ft_stacksize(*stack_a) / 2)
			op_ra(stack_a);
		else
			op_rra(stack_a);
	}
}
