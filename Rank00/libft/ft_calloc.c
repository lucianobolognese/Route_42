#include "libft.h"

void *calloc(size_t nmemb, size_t size)
{
    void *str;

    if (nmemb == 0 || size == 0)
    {
        return (NULL);
    }
    str = malloc(nmemb * size);
    if(str == NULL)
        return (NULL);
    memset(str, 0, nmemb * size);
    return(str);
}