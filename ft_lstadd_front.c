/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 16:15:50 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/26 08:54:45 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// int main ()
// {
// 	t_list *lst = NULL;
// 	t_list *new = ft_lstnew(50);
// 	// printf("%d\n", lst->content);
// 	ft_lstadd_front(&lst, new);
// 	printf("gabriel: %d\n", lst->content);
// 	// ft_lstadd_front(&lst, new);
// }