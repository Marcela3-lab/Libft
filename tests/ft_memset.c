#include "libft.h"
#include <stdio.h>

int main ()
{
    char str[14];
    ft_memset(str, 'a', 4);
    printf("%s, como string:",str);
    
    ft_memset(str, 3, 4);
    printf("%s, como numero:",str);

    ft_memset(str, 0, 4);
    printf("%s, com 0:",str);

}

//TESTE: cc tests/ft_memset.c src/ft_memset.c -I. -o tests/test_memset