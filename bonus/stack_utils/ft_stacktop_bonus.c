/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacktop_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:10 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 16:34:49 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

t_stack	*ft_stacktop(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while ((stack->top) != 0)
		stack = stack->top;
	return (stack);
}
