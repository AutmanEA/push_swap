/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 16:15:35 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 12:11:23 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	cmp_error(t_stack **a, t_stack **b, char *cat, char *gnl)
{
	while (*b)
	{
		op_pa(a, b);
	}
	ft_stackclear(a);
	free(gnl);
	display_error_free(cat);
	return (-1);
}

static int	cmp_check(char *gnl)
{
	if (!ft_strcmp(gnl, "pa\n"))
		return (1);
	else if (!ft_strcmp(gnl, "pb\n"))
		return (1);
	else if (!ft_strcmp(gnl, "rra\n"))
		return (1);
	else if (!ft_strcmp(gnl, "rrb\n"))
		return (1);
	else if (!ft_strcmp(gnl, "rrr\n"))
		return (1);
	else if (!ft_strcmp(gnl, "ra\n"))
		return (1);
	else if (!ft_strcmp(gnl, "rb\n"))
		return (1);
	else if (!ft_strcmp(gnl, "rr\n"))
		return (1);
	else if (!ft_strcmp(gnl, "sa\n"))
		return (1);
	else if (!ft_strcmp(gnl, "sb\n"))
		return (1);
	else if (!ft_strcmp(gnl, "ss\n"))
		return (1);
	else
		return (0);
}

static void	cmp_move(t_stack **a, t_stack **b, char *gnl)
{
	if (!ft_strcmp(gnl, "pa\n"))
		op_pa(a, b);
	else if (!ft_strcmp(gnl, "pb\n"))
		op_pb(a, b);
	else if (!ft_strcmp(gnl, "rra\n"))
		op_rra(a);
	else if (!ft_strcmp(gnl, "rrb\n"))
		op_rrb(b);
	else if (!ft_strcmp(gnl, "rrr\n"))
		op_rrr(a, b);
	else if (!ft_strcmp(gnl, "ra\n"))
		op_ra(a);
	else if (!ft_strcmp(gnl, "rb\n"))
		op_rb(b);
	else if (!ft_strcmp(gnl, "rr\n"))
		op_rr(a, b);
	else if (!ft_strcmp(gnl, "sa\n"))
		op_sa(a);
	else if (!ft_strcmp(gnl, "sb\n"))
		op_sb(b);
	else if (!ft_strcmp(gnl, "ss\n"))
		op_ss(a, b);
}

static void	end_checker(t_stack **a, t_stack **b, char *cat, char *gnl)
{
	if (!is_sorted(*a) || *b)
	{
		while (*b)
		{
			op_pa(a, b);
		}
		write(1, "KO\n", 3);
	}
	else if (is_sorted(*a) && !(*b))
		write(1, "OK\n", 3);
	ft_stackclear(a);
	free(cat);
	free(gnl);
}

int	main(int argc, char **argv)
{
	char	*argv_cat;
	char	*str;
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (argc < 2)
		return (0);
	argv_cat = ft_argvcat(argv);
	stack_a = ft_init_stack(argv_cat, -1);
	stack_b = NULL;
	if (!argv_cat || !stack_a)
		return (display_error_free(argv_cat));
	str = get_next_line(0);
	while (str != NULL)
	{
		if (cmp_check(str))
			cmp_move(&stack_a, &stack_b, str);
		else
			return (cmp_error(&stack_a, &stack_b, argv_cat, str));
		free(str);
		str = get_next_line(0);
	}
	end_checker(&stack_a, &stack_b, argv_cat, str);
	return (0);
}
