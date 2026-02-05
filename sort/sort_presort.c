/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_presort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 14:42:55 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 14:21:59 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	presort_first_part(t_stack **a, t_stack **b, long quartile)
{
	long	med;
	int		len;
	int		i;

	i = 0;
	len = ft_stacksize(*a);
	med = get_median_quot(*a, 2, 4);
	while (i < len)
	{
		if ((*a)->item <= med)
		{
			op_pb(a, b);
			if ((*b)->item <= quartile)
			{
				if ((*a)->item > med)
					op_rr(a, b);
				else
					op_rb(b);
			}
		}
		else
			op_ra(a);
		i++;
	}
}

void	sort_presort(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*quartiles;
	int		i;
	int		len;

	quartiles = get_quartiles(*stack_a, 4);
	presort_first_part(stack_a, stack_b, quartiles->item);
	quartiles = quartiles->bot;
	len = ft_stacksize(*stack_a) - 3;
	i = 0;
	while (i < len)
	{
		op_pb(stack_a, stack_b);
		if ((*stack_b)->item >= quartiles->item)
			op_rb(stack_b);
		i++;
	}
	sort_three(stack_a);
	ft_stackclear(&quartiles);
}
