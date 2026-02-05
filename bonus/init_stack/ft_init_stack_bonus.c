/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_init_stack_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 12:59:38 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 12:13:03 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

static int	ft_nbrlen(long n)
{
	if (n == -2147483648)
		return (11);
	else
	{
		if (n < 0)
			return (ft_nbrlen(-n) + 1);
		if (n >= 10)
			return (ft_nbrlen(n / 10) + 1);
		return (1);
	}
}

static int	ft_check_stack(t_stack *stack)
{
	t_stack	*node;
	long	item;

	if (!stack)
		return (0);
	while (stack)
	{
		item = stack->item;
		if (item > 2147483647 || item < -2147483648 || ft_nbrlen(item) > 12)
			return (0);
		node = stack->bot;
		while (node)
		{
			if (item == node->item)
				return (0);
			node = node->bot;
		}
		stack = stack->bot;
	}
	return (1);
}

static void	fill_stack(t_stack **stack, long item)
{
	if (!stack)
		return ;
	if (!(*stack))
		*stack = ft_stacknew(item);
	else
		ft_stackadd_bot(stack, ft_stacknew(item));
}

t_stack	*ft_init_stack(char *str, int i)
{
	t_stack		*stack;
	t_long_err	atol_val;

	if (!str)
		return (NULL);
	stack = NULL;
	while (str[++i])
	{
		while (str[i] && str[i] == ' ')
			i++;
		if (!str[i])
			break ;
		atol_val = ft_atol_err(str + i);
		if (atol_val.err == 1)
		{
			ft_stackclear(&stack);
			return (NULL);
		}
		fill_stack(&stack, atol_val.nbr);
		while (str[i] && str[i] != ' ')
			i++;
	}
	if (!ft_check_stack(stack))
		ft_stackclear(&stack);
	return (stack);
}
