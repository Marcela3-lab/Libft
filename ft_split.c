/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 16:39:18 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/20 17:02:33 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.a"

char **ft_split(char const *s, char c)
{
	int i;
	i = 0;
	while (s[i] != '\0')
	{
		printf("%c",s[i]);
		i++;
	}
}
int main()
{
char *texto[] = {"escola","bom","dia"};
char c[] = ",";

}