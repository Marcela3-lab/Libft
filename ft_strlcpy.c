/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 14:27:52 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/20 11:28:24 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t			i;
	unsigned char	*dst1;
	unsigned char	*src1;

	i = 0;
	dst1 = (unsigned char *)dst;
	src1 = (unsigned char *)src;
	while (i < size - 1 && src1[i] != '\0')
	{
		dst1[i] = src1[i];
		i++;
	}
	dst1[i] = '\0';
	return (i);
}

// int main()
// {
//	char dst[5];
//	char src[]="Ana";
//	size_t i = ft_strlcpy(dst,src,4);
//	printf("%zu",i);
// }