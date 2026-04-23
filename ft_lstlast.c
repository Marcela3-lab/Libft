/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 00:24:07 by marcela           #+#    #+#             */
/*   Updated: 2026/04/24 00:48:45 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstlast(t_list *lst)
{
    if (!lst)
        return NULL;
    
    while (lst->next != NULL)
        lst = lst->next;
    
    return lst;
}

// int main ()
// {
//     t_list *lst = NULL;
//     t_list *n1 = ft_lstnew("n1");
//     t_list *n2 = ft_lstnew("n2");

//     ft_lstadd_front(&lst,n1);
//     ft_lstadd_front(&lst,n2);

//     printf("%s",(char *)ft_lstlast(lst)->content);
// }