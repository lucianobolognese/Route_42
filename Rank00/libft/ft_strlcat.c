#include "libft.h"

size_t strlcat(char *dst, const char *src, size_t size)
{
    size_t i;
    size_t src_len;
    size_t dest_len;

    i = 0;
    dest_len = 0;
    src_len = 0;
    while(dest_len < size && dst[dest_len])
        dest_len++;
    while(src[src_len])
        src_len++;
    if (dest_len == size)
        return(size+src_len);
    while(src[i] && (dest_len + i) < (size - 1))
    {
        dst[dest_len+i] = src[i];
        i++;
    }
    dst[dest_len + i] = '\0';
    return (dest_len + src_len);
}