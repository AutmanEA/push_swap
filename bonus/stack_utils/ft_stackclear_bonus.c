/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackclear_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:57:11 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 16:34:37 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

void	ft_stackclear(t_stack **stack)
{
	t_stack	*tmpnode;

	if (!stack || !(*stack))
		return ;
	while ((*stack)->top)
		*stack = (*stack)->top;
	while (*stack)
	{
		tmpnode = (*stack)->bot;
		free(*stack);
		*stack = tmpnode;
	}
	*stack = NULL;
}
