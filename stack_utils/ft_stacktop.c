/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacktop.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:10 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/22 16:38:22 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_stacktop(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while ((stack->top) != 0)
		stack = stack->top;
	return (stack);
}
