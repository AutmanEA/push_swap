/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_item_min.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:14:55 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/26 16:05:38 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

long	get_item_min(t_stack *stack)
{
	int		index;
	long	save;

	if (!stack)
		return (0);
	save = stack->item;
	index = 0;
	while (stack)
	{
		if (save > stack->item)
			save = stack->item;
		stack = stack->bot;
	}
	return (save);
}
