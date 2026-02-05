/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 13:47:13 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/19 12:49:53 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_push_op(t_stack **stack_src, t_stack **stack_dest)
{
	t_stack	*node_src;

	if (!stack_src || !stack_dest || !(*stack_src))
		return ;
	node_src = *stack_src;
	(*stack_src)->top = NULL;
	if ((*stack_src)->bot)
		*stack_src = (*stack_src)->bot;
	else
		*stack_src = NULL;
	if (!(*stack_dest))
	{
		*stack_dest = node_src;
		(*stack_dest)->bot = NULL;
	}
	else
	{
		node_src->bot = (*stack_dest);
		(*stack_dest)->top = node_src;
		(*stack_dest) = (*stack_dest)->top;
	}
}

void	op_pa(t_stack **a, t_stack **b)
{
	write(1, "pa\n", 3);
	ft_push_op(b, a);
}

void	op_pb(t_stack **a, t_stack **b)
{
	write(1, "pb\n", 3);
	ft_push_op(a, b);
}
