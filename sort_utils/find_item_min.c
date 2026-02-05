/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_item_min.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 15:11:36 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/19 15:11:46 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_item_min(t_stack *stack)
{
	int		index;
	t_stack	*node;
	long	save;

	node = stack;
	save = stack->item;
	index = 0;
	while (stack)
	{
		if (save > stack->item)
			save = stack->item;
		stack = stack->bot;
	}
	stack = node;
	while (save != stack->item)
	{
		index++;
		stack = stack->bot;
	}
	return (index);
}
