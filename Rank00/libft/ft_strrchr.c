#include "libft.h"

char *strrchr(const char *s, int c)
{
	size_t			i;
	unsigned char	*ptr;
	int				exit;

	i = 0;
	exit = 0;
	while(s[i])
	{
		if(s[i] == c)
		{
			ptr = s + i;
			exit = 1;
		}
		i++;
	}
	if((char) c == '\0')
		return (s + i);
	if (exit == 1)
		return (ptr);
	else
		return (NULL);
}