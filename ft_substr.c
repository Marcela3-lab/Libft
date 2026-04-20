/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:10:11 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/20 14:19:48 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t		i;
	char		*sub;
	size_t		len_s;

	i = 0;
	len_s = 0;
	sub = NULL;
	len_s = ft_strlen(s);
	if (start >= len_s)
	{
		sub[i] = '\0';
		return (malloc(1));
	}
	if (len > (len_s - start))
		len = len_s - start;
	sub = malloc((len + 1) * sizeof(char));
	if (!sub || !s)
		return (NULL);
	while (i < len)
	{
		sub[i++] = s[start++];
	}
	sub[i] = '\0';
	return (sub);
}
//int main ()
//{
//	char *string = "marcela";
//	int start = 2;
//	int len = 4;
//	char *sub;
//	sub = ft_substr(string,start,len);
//	printf("%s",sub);
//	free(sub);
//}