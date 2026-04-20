/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 12:11:49 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/20 16:37:20 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
	int inicio;
	int fim;
	size_t len_set;
	inicio = 0;
	
	while (s1[inicio] && ft_strchr(set,s1[inicio]))
	{
		inicio++;
	}
		
	fim = ft_strlen(s1)-1 ;
	int pedro = ft_strlen(set);
	int  gabriel = (fim - pedro);

	while(s1[fim] && ft_strchr(set,s1[fim])){

		printf("prints1: %s\n", ft_strchr(set,s1[fim]));
		fim--;
	}

	return (ft_substr(s1,inicio,fim));
	
	
}

int main ()
{
	char *s1 = "escolaz";
	char *set = "eszr";
	char *res = ft_strtrim(s1,set);
	printf("result: %s",res);
	free(res);
}