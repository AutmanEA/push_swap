/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_rot_op.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 12:09:20 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/19 12:49:58 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rev_rot_op(t_stack **stack)
{
	t_stack	*stack_bot;
	t_stack	*stack_top;

	if (!stack || !(*stack) || !(*stack)->bot)
		return ;
	stack_top = *stack;
	stack_bot = ft_stackbot(*stack);
	stack_bot->top->bot = NULL;
	stack_bot->top = NULL;
	stack_bot->bot = stack_top;
	(*stack)->top = stack_bot;
	*stack = (*stack)->top;
}

void	op_rra(t_stack **a)
{
	write(1, "rra\n", 4);
	ft_rev_rot_op(a);
}

void	op_rrb(t_stack **b)
{
	write(1, "rrb\n", 4);
	ft_rev_rot_op(b);
}

void	op_rrr(t_stack **a, t_stack **b)
{
	write(1, "rrr\n", 4);
	ft_rev_rot_op(a);
	ft_rev_rot_op(b);
}
