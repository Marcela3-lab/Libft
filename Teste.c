/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Teste.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcela <marcela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 22:53:31 by marcela           #+#    #+#             */
/*   Updated: 2026/04/20 23:22:30 by marcela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

static int count_words(char *s, char c)
{
    int i;
    int count;
    
    i = 0;
    count = 0;

    while(s[i])
    {
        while(s[i] == c)
            i++;
        if (s[i] && s[i] != c)
            count++;
        while(s[i] && s[i] != c)
            i++;
    }
    return count;
}

int main()
{
    char *s;
    char c;
    
    s = " ola bom dia";
    c = ' ';
    printf("%d", count_words(s,c));
}