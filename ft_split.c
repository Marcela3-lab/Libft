/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 16:39:18 by marcebar          #+#    #+#             */
/*   Updated: 2026/04/21 00:01:20 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int  count_words(char const *s, char c)
{
    int i = 0;
    int count = 0;

    while (s[i])
    {
        while (s[i] == c)
            i++;
        if (s[i])
            count++;
        while (s[i] && s[i] != c)
            i++;
    }
    return count;
}


char **ft_split(char const *s, char c)
{
    int i = 0;
    int k = 0;
    int start;
    char **res;

    if (!s)
        return NULL;

    res = malloc((count_words(s, c) + 1) * sizeof(char *));
    if (!res)
        return NULL;

    while (s[i])
    {
        while (s[i] == c)
            i++;

        if (!s[i])
            break;

        start = i;

        while (s[i] && s[i] != c)
            i++;

        res[k] = ft_substr(s, start, i);
        if (!res[k])
            return NULL;

        k++;
    }
    res[k] = NULL;
    return res;
}

int main()
{
    int i = 0;
    char *s = "ola bom dia";
    char c = ' ';
    char **res;

    res = ft_split(s, c);

    if (!res)
        return 1;

    while (res[i] != NULL)
    {
        printf("%s\n", res[i]);
        i++;
    }

    return 0;
}