#include "libft.h"
#include <stdio.h>

int main ()
{
    char str[] = "abcdef";
int i;
i = 0;
 
ft_memmove(str + 2, str, 4);  
while(str[i] != '\0')
{
printf("%c",str[i]);
i++;
}
}