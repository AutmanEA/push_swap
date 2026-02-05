/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackadd_bot.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:37 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/18 14:51:37 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_stackadd_bot(t_stack **stack, t_stack *new)
{
	t_stack	*nodes;

	if (!stack || !new)
		return ;
	nodes = *stack;
	if (!(*stack))
		*stack = new;
	else
	{
		nodes = ft_stackbot(nodes);
		nodes->bot = new;
		new->top = nodes;
	}
}
