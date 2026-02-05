/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacknew_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:27 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/02 16:34:40 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

t_stack	*ft_stacknew(long item)
{
	t_stack	*newstack;

	newstack = malloc(sizeof(t_stack));
	if (!newstack)
		return (NULL);
	newstack->item = item;
	newstack->bot = NULL;
	newstack->top = NULL;
	return (newstack);
}
