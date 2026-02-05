/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_argvcat_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 13:46:13 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 12:27:54 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

static	int	ft_contains_digit(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
	{
		if (ft_isdigit(str[i]))
			return (1);
		i++;
	}
	return (0);
}

static	int	ft_contains_invalidascii(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]) && str[i] != ' ' && str[i] != '-'
			&& str[i] != '+')
			return (1);
		if (str[i] == '+' || str[i] == '-')
		{
			if (i == 0 && !ft_isdigit(str[i + 1]))
				return (1);
			if (i > 0 && (str[i - 1] != ' '
					|| !ft_isdigit(str[i + 1])))
				return (1);
		}
		i++;
	}
	return (0);
}

static int	ft_get_totlen(char **argv)
{
	int	i;
	int	len;

	len = 0;
	i = 0;
	if (!argv || !argv[i])
		return (0);
	while (argv[i])
	{
		len += ft_strlen(argv[i]) + 1;
		i++;
	}
	return (len);
}

char	*ft_argvcat(char **argv)
{
	char	*result;
	int		len;
	int		i;

	len = 0;
	i = 0;
	if (!argv || !argv[1])
		return (NULL);
	len = ft_get_totlen(argv);
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	ft_bzero(result, len + 1);
	while (argv[++i])
	{
		if (!ft_contains_digit(argv[i]) || ft_contains_invalidascii(argv[i]))
		{
			free(result);
			return (NULL);
		}
		result = ft_strcat(result, argv[i]);
		result[ft_strlen(result)] = ' ';
	}
	result[ft_strlen(result) - 1] = 0;
	return (result);
}
