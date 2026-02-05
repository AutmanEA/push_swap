/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_rotates.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 11:30:32 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 14:39:53 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_rotates(t_stack *stack, long item)
{
	t_stack	*node;
	long	i;
	int		index;

	index = 0;
	i = 1;
	if (!stack)
		return (0);
	if (get_item_max(stack) < item || get_item_min(stack) > item)
		return (find_item_min(stack));
	node = stack;
	while (stack)
	{
		if (stack->item - i == item)
			return (index);
		stack = stack->bot;
		if (++index && !stack->bot)
		{
			if (stack->item - i++ == item)
				return (index);
			index = 0;
			stack = node;
		}
	}
	return (index);
}
