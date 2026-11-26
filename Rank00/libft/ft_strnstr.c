#include "libft.h"

char *ft_strnstr(const char *big, const char *little, size_t len)
{
    size_t i;
    size_t j;
    size_t k;
    int trovato = -1;

    i = 0;
    j = 0;
    if (little[0] == '\0')
    {
        return ((char *)big);
    }
    while(big[i] && i < len)
    {
        j = 0;
        k = i;
        while(little[j] && big[k] == little[j])
        {
            j++;
            k++;
        }
        if(little[j] == '\0')
            return((char *)(big + i));
        i++;
    }
    return (NULL);
}

/*
int main()
{
    char big[] = "ciaoaoao s asdcas ascadd";
    char little[] = "ao ";
    
    char *str;
    
    str = ft_strnstr(big,little,sizeof(big));
    int i = 0;
    while(str[i])
    {
        write(1, &str[i], 1);
        i++;
    }
    write(1, "\n", 1);
    return 0;
}
*/