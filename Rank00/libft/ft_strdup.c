#include "libft.h"

char *strdup(const char *s)
{
    int len;
    int i;
    
    len = ft_strlen(s);
    char *str = malloc(sizeof(char) * len);
    if(str == NULL)
    {
        return (NULL);
    }
    i = 0;
    while(s[i])
    {
        str[i] = s[i];
        i++;
    }
    return str;
}
/*
int main()
{
    char s[] = "ciaociao";

    char *d = strdup(s);
    printf("%s\n", d);
    free(d);
    d = NULL;
}
*/