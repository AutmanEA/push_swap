/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_op.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 11:18:51 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/19 12:50:01 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

void	op_ra(t_stack **a)
{
	write(1, "ra\n", 3);
	ft_rotate_op(a);
}

void	op_rb(t_stack **b)
{
	write(1, "rb\n", 3);
	ft_rotate_op(b);
}

void	op_rr(t_stack **a, t_stack **b)
{
	write(1, "rr\n", 3);
	ft_rotate_op(a);
	ft_rotate_op(b);
}
