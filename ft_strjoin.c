/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 10:26:08 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/20 13:54:09 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
	int s1_len;
	int s2_len;
	int i;
	char *s3;

	i = 0;
	s1_len = 0;
	s2_len = 0;
	while(s1[s1_len] !='\0')
		s1_len++;
	while(s2[s2_len] != '\0')
		s2_len++;
		
	s3 = malloc((s1_len + s2_len +1) * sizeof(char));
	if (!s3)
		return NULL;
	
	while(i < 5)
	{
		s3[i] = i;
		i++;
	}

	s3[i] = '\0';
	return s3;
}

int main()
{
	char *s1 = "bom";
	char *s2 = "dia";
	
	char * res;
	res =  ft_strjoin(s1,s2);
	printf ("%s",res);
}