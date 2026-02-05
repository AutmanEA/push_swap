/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 09:15:45 by ael-atmi          #+#    #+#             */
/*   Updated: 2024/12/03 09:51:20 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../checker_bonus.h"

t_list	*ft_lstnew(char content)
{
	t_list	*newlst;

	newlst = malloc(sizeof(t_list));
	if (!newlst)
		return (NULL);
	newlst->content = content;
	newlst->next = NULL;
	return (newlst);
}

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != 0)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_back(t_list **lst, t_list *lstnew)
{
	t_list	*nodes;

	if (!lst || !lstnew)
		return ;
	nodes = *lst;
	if (!(*lst))
		*lst = lstnew;
	else
	{
		nodes = ft_lstlast(nodes);
		nodes->next = lstnew;
	}
}

void	ft_lstclear(t_list **lst)
{
	t_list	*tmpnode;

	if (!lst)
		return ;
	while (*lst)
	{
		tmpnode = (*lst)->next;
		free(lst);
		*lst = tmpnode;
	}
	*lst = NULL;
}

int	lst_search(t_list *list, char c)
{
	t_list	*node;

	node = list;
	while (node != NULL)
	{
		if (node->content == c)
			return (1);
		node = node->next;
	}
	return (0);
}
