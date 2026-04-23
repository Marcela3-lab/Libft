/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 00:07:52 by marcela           #+#    #+#             */
/*   Updated: 2026/04/24 00:22:47 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_lstsize(t_list *lst)
{
    int count;
    count = 0;
    
    if (!lst)
     return 0;
        
    while(lst != NULL)
    {
        count++;
        lst = lst->next;
    }
    
    return count;
}

// int main ()
// {
//     t_list *lst = NULL;
//     t_list *n2 = ft_lstnew("b");
//     t_list *n3 = ft_lstnew("c");
    
//     ft_lstadd_front(&lst,n2);
//     ft_lstadd_front(&lst,n3);

//     printf("%d",ft_lstsize(lst));
// }