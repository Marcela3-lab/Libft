/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 22:52:47 by marcela           #+#    #+#             */
/*   Updated: 2026/04/24 00:18:27 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if (!lst || !new)
        return;

        new->next = *lst;
        *lst = new;
}

// int main ()
// {
//     t_list *lst = NULL;
//     t_list *new = ft_lstnew("va");
//     ft_lstadd_front(&lst,new);
//     printf("%s",(char *)new->content);
// }