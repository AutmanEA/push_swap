/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_median_quot.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 12:47:28 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 16:06:23 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sort_three_temp(t_stack **stack)
{
	long	f_item;
	long	s_item;
	long	t_item;

	f_item = (*stack)->item;
	s_item = (*stack)->bot->item;
	t_item = (*stack)->bot->bot->item;
	if ((f_item < s_item) && (f_item < t_item) && (s_item > t_item))
	{
		ft_rev_rot_op(stack);
		ft_swap_op(stack);
	}
	else if ((f_item > s_item) && (f_item > t_item) && (s_item > t_item))
	{
		ft_swap_op(stack);
		ft_rev_rot_op(stack);
	}
	else if ((f_item > s_item) && (f_item > t_item) && (s_item < t_item))
		ft_rotate_op(stack);
	else if ((f_item > s_item) && (f_item < t_item) && (s_item < t_item))
		ft_swap_op(stack);
	else if ((f_item < s_item) && (f_item > t_item) && (s_item > t_item))
		ft_rev_rot_op(stack);
}

static void	sort_temp(t_stack **stack)
{
	t_stack	*stack_b;
	int		index_item_min;

	stack_b = NULL;
	while (ft_stacksize(*stack) > 3)
	{
		index_item_min = find_item_min(*stack);
		while (index_item_min != 0)
		{
			if (index_item_min <= ft_stacksize(*stack) / 2)
				ft_rotate_op(stack);
			else
				ft_rev_rot_op(stack);
			index_item_min = find_item_min(*stack);
		}
		ft_push_op(stack, &stack_b);
	}
	if (ft_stacksize(*stack) == 3)
		sort_three_temp(stack);
	while (stack_b)
		ft_push_op(&stack_b, stack);
}

long	get_median_quot(t_stack *stack, int mult, int div)
{
	int		i;
	int		stacksize;
	long	med;
	t_stack	*tmp_stack;

	if (!stack)
		return (0);
	if (mult > div)
		return (get_item_max(stack));
	tmp_stack = ft_stacknew(stack->item);
	while (stack->bot)
	{
		stack = stack->bot;
		ft_stackadd_bot(&tmp_stack, ft_stacknew(stack->item));
	}
	stack = ft_stacktop(stack);
	stacksize = ft_stacksize(tmp_stack);
	i = -1;
	sort_temp(&tmp_stack);
	while (tmp_stack->bot && ++i < (stacksize * mult) / div)
		tmp_stack = tmp_stack->bot;
	med = tmp_stack->item;
	ft_stackclear(&tmp_stack);
	return (med);
}
