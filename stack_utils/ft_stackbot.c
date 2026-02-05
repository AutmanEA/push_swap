/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackbot.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:10 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/18 14:51:37 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_stackbot(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while ((stack->bot) != 0)
		stack = stack->bot;
	return (stack);
}
