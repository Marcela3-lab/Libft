/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 19:54:23 by marcela           #+#    #+#             */
/*   Updated: 2026/04/24 00:02:59 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list *new;
    
    new = (t_list*) malloc(sizeof(t_list));
    if (!new)
        return NULL;
    
    new->content = content;
    new->next = NULL;
    
    return new;
}

// int main ()
// {
//     t_list *new1;
//     new1 = ft_lstnew("3");
//     printf("%s",(char *)new1->content);
// }