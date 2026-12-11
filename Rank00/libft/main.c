#include "libft.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>

static void	test_ctype(void)
{
	printf("=== 1. CTYPE ===\n");
	printf("isalpha('A'/ '1'): %d / %d\n", !!ft_isalpha('A'), !!ft_isalpha('1'));
	printf("isdigit('5'/ 'a'): %d / %d\n", !!ft_isdigit('5'), !!ft_isdigit('a'));
	printf("isalnum('9'/ '!'): %d / %d\n", !!ft_isalnum('9'), !!ft_isalnum('!'));
	printf("isascii(127/ 128): %d / %d\n", !!ft_isascii(127), !!ft_isascii(128));
	printf("isprint(' '/ '\\n'): %d / %d\n", !!ft_isprint(' '), !!ft_isprint('\n'));
	printf("toupper('a') / tolower('Z'): %c / %c\n\n",
		ft_toupper('a'), ft_tolower('Z'));
}

static void	test_mem(void)
{
	char	buf[20];
	char	ov1[] = "123456789";
	char	ov2[] = "123456789";
	int		*arr;

	printf("=== 2. MEMORY ===\n");
	ft_memset(buf, 'A', 5);
	buf[5] = '\0';
	printf("memset: %s\n", buf);
	ft_bzero(buf, 3);
	printf("bzero (byte 0, 3): %d, %c\n", buf[0], buf[3]);
	ft_memcpy(buf, "Ciao!", 6);
	printf("memcpy: %s\n", buf);
	ft_memmove(ov1 + 2, ov1, 5);
	ft_memmove(ov2, ov2 + 2, 5);
	printf("memmove overlap (dest>src / dest<src): %s / %s\n", ov1, ov2);
	printf("memchr ('a' in \"Ciao!\"): %s\n", (char *)ft_memchr("Ciao!", 'a', 5));
	printf("memcmp (\"abc\", \"abd\", 3): %d\n", ft_memcmp("abc", "abd", 3));
	arr = ft_calloc(4, sizeof(int));
	printf("calloc [0..3]: %d %d %d %d\n\n", arr[0], arr[1], arr[2], arr[3]);
	free(arr);
}

static void	test_str(void)
{
	char	dst[10];
	size_t	ret;

	printf("=== 3. STRINGS ===\n");
	printf("strlen(\"42Roma\"): %zu\n", ft_strlen("42Roma"));
	ret = ft_strlcpy(dst, "HelloWorld", 6);
	printf("strlcpy (size 6): \"%s\" (ret=%zu, atteso=10)\n", dst, ret);
	ret = ft_strlcat(dst, "12345", 8);
	printf("strlcat (size 8): \"%s\" (ret=%zu, atteso=10)\n", dst, ret);
	printf("strchr / strrchr ('a' in \"banana\"): %s / %s\n",
		ft_strchr("banana", 'a'), ft_strrchr("banana", 'a'));
	printf("strncmp (\"abcdef\", \"abcxyz\", 3 / 4): %d / %d\n",
		ft_strncmp("abcdef", "abcxyz", 3), ft_strncmp("abcdef", "abcxyz", 4));
	printf("strnstr (\"hello 42 world\", \"42\", 10 / 7): %s / %s\n",
		ft_strnstr("hello 42 world", "42", 10),
		ft_strnstr("hello 42 world", "42", 7));
	printf("atoi (\"  \\t-42abc\"): %d\n\n", ft_atoi("  \t-42abc"));
}

static void	test_part2(void)
{
	char	*s1;
	char	*s2;
	char	*s3;
	char	*s4;
	char	**tab;
	int		i;

	printf("=== 4. ALLOC / PART 2 ===\n");
	s1 = ft_strdup("Libft");
	s2 = ft_substr("mas-maasmaas-maas", 4, 8);
	s3 = ft_strjoin("Hello ", "42!");
	s4 = ft_strtrim("xx--Ciao 42--xx", "x-");
	printf("strdup: \"%s\" | substr: \"%s\" | strjoin: \"%s\" | strtrim: \"%s\"\n",
		s1, s2, s3, s4);
	tab = ft_split("---mas--maasmaas--maas---", '-');
	i = 0;
	while (tab && tab[i])
	{
		printf("  split[%d]: \"%s\"\n", i, tab[i]);
		free(tab[i]);
		i++;
	}
	free(tab);
	free(s1);
	free(s2);
	free(s3);
	free(s4);
}

int	main(void)
{
	test_ctype();
	test_mem();
	test_str();
	test_part2();
	return (0);
}