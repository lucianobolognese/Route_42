#include <unistd.h>

void *memcpy(void *dest, const void *src, size_t n)
{
    size_t p;

    const unsigned char *ptr_s;
    unsigned char *ptr_d;

    ptr_s = (unsigned char *) src;
    ptr_d = (unsigned char *) dest;

    while(p <= n)
    {
        ptr_d[p] = ptr_s[p];
        p++;
    }

    return (ptr_d);
}