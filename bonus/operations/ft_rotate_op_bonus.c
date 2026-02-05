/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_op_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 11:18:51 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 09:08:21 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

void	ft_rotate_op(t_stack **stack)
{
	t_stack	*stack_bot;

	if (!stack || !(*stack) || !(*stack)->bot)
		return ;
	stack_bot = ft_stackbot(*stack);
	(*stack)->bot->top = NULL;
	(*stack)->bot = NULL;
	stack_bot->bot = *stack;
	(*stack)->top = stack_bot;
	while ((*stack)->top)
		*stack = (*stack)->top;
}

int	op_ra(t_stack **a)
{
	ft_rotate_op(a);
	return (1);
}

int	op_rb(t_stack **b)
{
	ft_rotate_op(b);
	return (1);
}

int	op_rr(t_stack **a, t_stack **b)
{
	ft_rotate_op(a);
	ft_rotate_op(b);
	return (1);
}
