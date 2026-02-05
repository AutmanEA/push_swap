/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 14:12:23 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 14:38:33 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	display_error_free(void)
{
	write (2, "Error\n", 6);
	return (-1);
}

static void	sort(t_stack **stack_a)
{
	t_stack	*stack_b;

	stack_b = NULL;
	if (ft_stacksize(*stack_a) == 2)
	{
		if ((*stack_a)->item > (*stack_a)->bot->item)
			op_sa(stack_a);
	}
	else if (ft_stacksize(*stack_a) == 3)
		sort_three(stack_a);
	else if (ft_stacksize(*stack_a) > 3 && ft_stacksize(*stack_a) <= 10)
		sort_short(stack_a);
	else if (ft_stacksize(*stack_a) > 10)
	{
		sort_presort(stack_a, &stack_b);
		sort_long(stack_a, &stack_b);
	}
}

int	main(int argc, char **argv)
{
	char	*argv_cat;
	t_stack	*stack_a;

	if (argc < 2)
		return (0);
	argv_cat = ft_argvcat(argv);
	stack_a = ft_init_stack(argv_cat, -1);
	if (!argv_cat || !stack_a)
	{
		free(argv_cat);
		return (display_error_free());
	}
	if (!is_sorted(stack_a))
		sort(&stack_a);
	ft_stackclear(&stack_a);
	free(argv_cat);
	return (0);
}
