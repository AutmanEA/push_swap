/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:18:19 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/11/18 14:51:37 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_three(t_stack **stack)
{
	long	f_item;
	long	s_item;
	long	t_item;

	f_item = (*stack)->item;
	s_item = (*stack)->bot->item;
	t_item = (*stack)->bot->bot->item;
	if ((f_item < s_item) && (f_item < t_item) && (s_item > t_item))
	{
		op_rra(stack);
		op_sa(stack);
	}
	else if ((f_item > s_item) && (f_item > t_item) && (s_item > t_item))
	{
		op_sa(stack);
		op_rra(stack);
	}
	else if ((f_item > s_item) && (f_item > t_item) && (s_item < t_item))
		op_ra(stack);
	else if ((f_item > s_item) && (f_item < t_item) && (s_item < t_item))
		op_sa(stack);
	else if ((f_item < s_item) && (f_item > t_item) && (s_item > t_item))
		op_rra(stack);
}
