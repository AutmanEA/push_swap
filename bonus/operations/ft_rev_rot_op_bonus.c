/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_rot_op_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 12:09:20 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 09:08:09 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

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

int	op_rra(t_stack **a)
{
	ft_rev_rot_op(a);
	return (1);
}

int	op_rrb(t_stack **b)
{
	ft_rev_rot_op(b);
	return (1);
}

int	op_rrr(t_stack **a, t_stack **b)
{
	ft_rev_rot_op(a);
	ft_rev_rot_op(b);
	return (1);
}
