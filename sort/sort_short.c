/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_short.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 12:04:30 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/19 15:11:22 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_short(t_stack **stack_a)
{
	t_stack	*stack_b;
	int		index_item_min;

	stack_b = NULL;
	while (ft_stacksize(*stack_a) > 3)
	{
		index_item_min = find_item_min(*stack_a);
		while (index_item_min != 0)
		{
			if (index_item_min <= ft_stacksize(*stack_a) / 2)
				op_ra(stack_a);
			else
				op_rra(stack_a);
			index_item_min = find_item_min(*stack_a);
		}
		op_pb(stack_a, &stack_b);
	}
	sort_three(stack_a);
	while (stack_b)
		op_pa(stack_a, &stack_b);
}
