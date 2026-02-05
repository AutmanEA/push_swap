/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_quartiles.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 14:03:22 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 14:52:03 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*get_quartiles(t_stack *stack, int div)
{
	t_stack	*medians;
	long	med;
	int		mult;

	mult = 1;
	med = get_median_quot(stack, mult, div);
	medians = ft_stacknew(med);
	mult++;
	while (mult < div)
	{
		if (mult == div / 2)
			mult++;
		med = get_median_quot(stack, mult, div);
		ft_stackadd_bot(&medians, ft_stacknew(med));
		mult++;
	}
	return (medians);
}
