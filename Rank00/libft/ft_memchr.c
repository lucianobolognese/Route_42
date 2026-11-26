#include "libft.h"

void *memchr(const void *s, int c, size_t n)
{
    size_t i;
    unsigned char *ptr;

    ptr = (unsigned char *)s;
    i = 0;

    while(ptr[i])
    {
        if(ptr[i] == c)
        {
            return (ptr + i);
        }
        i++;
    }
    if((char)c == '\0')
    {
        return (ptr + i);
    }

    return (NULL);
}