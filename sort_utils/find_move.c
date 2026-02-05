/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_move.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 11:44:02 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 14:26:34 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_moves(t_stack *stack, long item)
{
	int	position;

	position = 0;
	if (!stack)
		return (0);
	while (stack)
	{
		if (stack->item == item)
			return (position);
		position++;
		stack = stack->bot;
	}
	return (position);
}
