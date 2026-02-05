/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol_err_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 13:00:26 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 12:14:59 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

static int	ft_iswhitespace(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

static int	ignore_tonbr(char **ptr)
{
	int	sign;

	sign = 1;
	while (ft_iswhitespace(**ptr))
		(*ptr)++;
	if (**ptr == '-' || **ptr == '+')
	{
		if (**ptr == '-')
			sign *= -1;
		(*ptr)++;
	}
	while (*ptr && **ptr == '0')
		(*ptr)++;
	return (sign);
}

t_long_err	ft_atol_err(char *nptr)
{
	long		sign;
	t_long_err	result;
	char		*ptr;
	int			check_size;

	check_size = 0;
	result.nbr = 0;
	result.err = 0;
	if (!nptr)
	{
		result.err = 1;
		return (result);
	}
	ptr = nptr;
	sign = ignore_tonbr(&ptr);
	while (*ptr && ft_isdigit(*ptr))
	{
		if (check_size > 12)
			result.err = 1;
		result.nbr = result.nbr * 10 + (*ptr - '0');
		ptr++;
		check_size++;
	}
	result.nbr = result.nbr * sign;
	return (result);
}
