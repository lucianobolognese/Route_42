#include "libft.h"

static int ft_strlen(const char *nptr)
{
	int	i;

	i = 0;
	if(nptr[i] == '-' || nptr[i] == '+')
			return (0);
	while(nptr[i])
	{
		if (nptr[i] >= '0' && nptr[i] <= '9')
			i++;
		else
			break;
	}
	return (i);
}

int ft_pow(int a, int esp)
{
	int risultato = a;

	if (esp == 0)
		return(1);
	else if (esp == 1)
		return (a);
	else
	{
		int i = 1;
		while(i < esp)
		{
			risultato *= a;
			i++;
		}
		return (risultato);
	}
}

int ft_atoi(const char *nptr)
{
	int i;
	int j;
	int result = 0;
	int sign = 1;
	
	i = 0;
	while(nptr[i] == ' ')
		i++;
	if (nptr[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (nptr[i] == '+')
	{
		sign = 1;
		i++;
	}
	int order = ft_strlen(nptr + i);
	j = 0;
	while(j < order)
	{
		result += ((nptr[i + j] - '0') * ft_pow(10, order-j-1));
		j++;
	}
	return (result * sign);
}

/*
int main()
{
	char nbr[] = "++1024";

	
	printf("%d\n", ft_atoi(nbr));
	return 0;
}
*/