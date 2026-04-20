/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 12:11:49 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/20 21:33:53 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
	int inicio;
	int fim;
	inicio = 0;
	
	while (s1[inicio] && ft_strchr(set,s1[inicio]))
	{
		inicio++;
	}
		
	fim = ft_strlen(s1)-1 ;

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