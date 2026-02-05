/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_best_move.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 09:43:19 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 14:23:35 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_moves	get_moves(t_stack *stack_a, t_stack *stack_b, long item)
{
	t_moves	moves;

	moves.item = item;
	if (find_rotates(stack_a, moves.item) > ft_stacksize(stack_a) / 2)
	{
		moves.rot_a = ft_stacksize(stack_a) - find_rotates(stack_a, moves.item);
		moves.mop_a = RRA;
	}
	else
	{
		moves.rot_a = find_rotates(stack_a, moves.item);
		moves.mop_a = RA;
	}
	if (find_moves(stack_b, moves.item) > ft_stacksize(stack_b) / 2)
	{
		moves.rot_b = ft_stacksize(stack_b) - find_moves(stack_b, moves.item);
		moves.mop_b = RRB;
	}
	else
	{
		moves.rot_b = find_moves(stack_b, moves.item);
		moves.mop_b = RB;
	}
	moves.rot_tot = moves.rot_a + moves.rot_b;
	return (moves);
}

t_moves	find_best_move(t_stack *stack_a, t_stack *stack_b)
{
	t_moves	moves;
	t_stack	*tmp;

	moves = get_moves(stack_a, stack_b, stack_b->item);
	tmp = stack_b->bot;
	if (!tmp)
		return (moves);
	while (tmp)
	{
		if (moves.rot_tot > get_moves(stack_a, stack_b, tmp->item).rot_tot)
		{
			moves = get_moves(stack_a, stack_b, tmp->item);
		}
		tmp = tmp->bot;
	}
	return (moves);
}
