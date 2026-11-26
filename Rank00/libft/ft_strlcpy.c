#include "libft.h"

size_t ft_strlcpy(char *dst, char *src, size_t size)
{
    size_t i;
    unsigned char *d;
    unsigned char *s;

    d = (unsigned char *) dst;
    s = (unsigned char *) src;
    i = 0;
    while(i < size)
    {
        d[i] = s[i];
        i++;
    }
    return (i);
}