/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_op_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 10:24:38 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 09:08:34 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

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

int	op_sa(t_stack **a)
{
	ft_swap_op(a);
	return (1);
}

int	op_sb(t_stack **b)
{
	ft_swap_op(b);
	return (1);
}

int	op_ss(t_stack **a, t_stack **b)
{
	ft_swap_op(a);
	ft_swap_op(b);
	return (1);
}
