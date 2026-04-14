#include "libft.h"
#include <stdio.h>  
int main ()
{
    char str[6];
    int i;
    i = 0;
    
   ft_bzero(str, 6);
   while(i < 6)
   {
    printf("%c", str[i]);
    printf("%d ", (unsigned char)str[i]); 
    //pega o valor numérico do byte %d → imprime como número
    i++;
   }
}