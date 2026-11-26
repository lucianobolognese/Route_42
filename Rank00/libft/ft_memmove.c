#include "libft.h"

void *memmove(void *dest, const void *src, size_t n)
{
    size_t p;
    unsigned char temp[n];
    const unsigned char *ptr_s;
    unsigned char *ptr_d;

    ptr_s = (unsigned char *) src;
    ptr_d = (unsigned char *) dest;
    p = 0 ;
    while(p < n)
    {
        temp[p] = ptr_s[p];
        p++;
    }
    p = 0;
    while(p < n)
    {
        ptr_d[p] = temp[p];
        p++;
    }
    return (ptr_d);
}