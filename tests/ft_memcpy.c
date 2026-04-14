#include "libft.h"
#include <stdio.h>

int main(void)
{
    char src[10] = "aaaa";
    char dest[10];   // memória de destino
    size_t n;
    n = 5;
    size_t i; 
    i = 0;

ft_memcpy(dest, src, n);
    while (i < n)
    {
    printf("%c\n", dest[i]);
    i++;
    }
    return 0;
}