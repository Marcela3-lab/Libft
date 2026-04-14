#include "libft.h"

/* convert ASCII string to integer
    - b: ponteiro que eu quero preencher
    - c: conteudo com o qual eu quero preencher
    - len: quantos bytes da memória b eu quero preencher
*/
 void * ft_memset(void *b, int c, size_t len)
{
    unsigned char *array;
    int i;
    i = 0;
    array = (unsigned char *)b;

    while (len != 0)
    {
        array[i] = (unsigned char)c;
        len--;
        i++;
    }
   
    return b;
}

/*
    TESTAR:
    gcc tests/ft_memset.c src/ft_memset.c -I. -o tests/test_memset
    ./tests/test_memset 
*/