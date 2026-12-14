#include "libft.h"
#include <limits.h>
#include <stdio.h>
#include <string.h>

static char	map_upper(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

static void	iter_upper(unsigned int i, char *c)
{
	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
		*c -= 32;
}

static void	check_str(const char *label, const char *got, const char *expected)
{
	if (!got)
		printf("[FAIL] %-22s -> ottenuto: NULL | atteso: \"%s\"\n",
			label, expected);
	else if (strcmp(got, expected) == 0)
		printf("[OK]   %-22s -> \"%s\"\n", label, got);
	else
		printf("[FAIL] %-22s -> ottenuto: \"%s\" | atteso: \"%s\"\n",
			label, got, expected);
}

int	main(void)
{
	char	*res;
	char	mut[] = "ciao 42";
	char	empty[] = "";

	printf("=== DEBUG ITOA ===\n");
	res = ft_itoa(0);
	check_str("ft_itoa(0)", res, "0");
	free(res);
	res = ft_itoa(42);
	check_str("ft_itoa(42)", res, "42");
	free(res);
	res = ft_itoa(-42);
	check_str("ft_itoa(-42)", res, "-42");
	free(res);
	res = ft_itoa(INT_MAX);
	check_str("ft_itoa(INT_MAX)", res, "2147483647");
	free(res);
	res = ft_itoa(INT_MIN);
	check_str("ft_itoa(INT_MIN)", res, "-2147483648");
	free(res);
	printf("\n=== DEBUG STRMAPI ===\n");
	res = ft_strmapi("ciao 42", map_upper);
	check_str("ft_strmapi(\"ciao 42\")", res, "CiAo 42");
	free(res);
	res = ft_strmapi("", map_upper);
	check_str("ft_strmapi(\"\")", res, "");
	free(res);
	if (ft_strmapi(NULL, map_upper) == NULL && ft_strmapi("a", NULL) == NULL)
		printf("[OK]   ft_strmapi(NULL)       -> NULL\n");
	else
		printf("[FAIL] ft_strmapi(NULL)       -> non ha restituito NULL\n");
	printf("\n=== DEBUG STRITERI ===\n");
	ft_striteri(mut, iter_upper);
	check_str("ft_striteri(\"ciao 42\")", mut, "CiAo 42");
	ft_striteri(empty, iter_upper);
	check_str("ft_striteri(\"\")", empty, "");
	ft_striteri(NULL, iter_upper);
	ft_striteri(mut, NULL);
	printf("[OK]   ft_striteri(NULL)      -> nessun crash\n");
	return (0);
}