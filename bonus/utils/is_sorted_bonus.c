/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 16:10:40 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 09:43:53 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

int	is_sorted(t_stack *stack)
{
	while (stack->bot)
	{
		if (stack->item > stack->bot->item)
			return (0);
		stack = stack->bot;
	}
	return (1);
}
