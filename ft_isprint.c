/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 18:37:38 by marcela           #+#    #+#             */
/*   Updated: 2026/04/14 18:51:04 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*
int	main(void)
{
	char c1 = 'A';
	char c2 = '\n';
	char c3 = ' ';

	printf("%d\n", ft_isprint(c1)); // 1
	printf("%d\n", ft_isprint(c2)); // 0
	printf("%d\n", ft_isprint(c3)); // 1
}
*/