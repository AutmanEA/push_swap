/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 10:24:38 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/19 12:50:05 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_swap_op(t_stack **stack)
{
	t_stack	*node;
	t_stack	*tmp;

	if (!(*stack) || !stack)
		return ;
	if (!(*stack)->bot)
		return ;
	node = *stack;
	tmp = node->bot;
	if (tmp->bot)
		tmp->bot->top = node;
	node->bot = tmp->bot;
	tmp->bot = node;
	node->top = tmp;
	tmp->top = NULL;
	*stack = (*stack)->top;
}

void	op_sa(t_stack **a)
{
	write(1, "sa\n", 3);
	ft_swap_op(a);
}

void	op_sb(t_stack **b)
{
	write(1, "sb\n", 3);
	ft_swap_op(b);
}

void	op_ss(t_stack **a, t_stack **b)
{
	write(1, "ss\n", 3);
	ft_swap_op(a);
	ft_swap_op(b);
}
