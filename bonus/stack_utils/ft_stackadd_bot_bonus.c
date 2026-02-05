/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackadd_bot_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:37 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 16:34:32 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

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
