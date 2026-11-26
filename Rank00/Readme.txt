Questo è il Mandatory Part, Parte 1 di Libft. Devi ricreare alcune funzioni standard della libc, rispettando esattamente prototipo e comportamento originali, ma aggiungendo il prefisso ft_.

1. File finali da consegnare

Tutti i file devono trovarsi nella root del repository:

libft/
├── Makefile
├── libft.h
├── ft_isalpha.c
├── ft_isdigit.c
├── ft_isalnum.c
├── ft_isascii.c
├── ft_isprint.c
├── ft_strlen.c
├── ft_memset.c
├── ft_bzero.c
├── ft_memcpy.c
├── ft_memmove.c
├── ft_strlcpy.c
├── ft_strlcat.c
├── ft_toupper.c
├── ft_tolower.c
├── ft_strchr.c
├── ft_strrchr.c
├── ft_strncmp.c
├── ft_memchr.c
├── ft_memcmp.c
├── ft_strnstr.c
├── ft_atoi.c
├── ft_calloc.c
└── ft_strdup.c


Non includere nella consegna file di test, eseguibili, file .o già compilati o altri file inutilizzati.

2. Regole tecniche principali
Vietate le variabili globali

Non puoi scrivere:

int g_result;


Le variabili devono essere locali alle funzioni.

Helper functions statiche

Se crei una funzione ausiliaria usata solo all’interno di un file:

static int	ft_isspace(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}


static impedisce che la funzione sia visibile al di fuori di quel file.

Compilazione obbligatoria

Ogni file deve compilare con:

cc -Wall -Wextra -Werror -c ft_atoi.c

-Wall: abilita molti warning;
-Wextra: abilita warning aggiuntivi;
-Werror: trasforma ogni warning in errore.
Creazione della libreria

Devi usare:

ar rcs libft.a *.o


È vietato usare libtool.

3. Header libft.h

Una base corretta per la Parte 1 è:

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdlib.h>

int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isalnum(int c);
int		ft_isascii(int c);
int		ft_isprint(int c);

size_t	ft_strlen(const char *s);

void	*ft_memset(void *s, int c, size_t n);
void	ft_bzero(void *s, size_t n);
void	*ft_memcpy(void *dst, const void *src, size_t n);
void	*ft_memmove(void *dst, const void *src, size_t len);

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);
size_t	ft_strlcat(char *dst, const char *src, size_t dstsize);

int		ft_toupper(int c);
int		ft_tolower(int c);

char	*ft_strchr(const char *s, int c);
char	*ft_strrchr(const char *s, int c);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);
char	*ft_strnstr(const char *big, const char *little, size_t len);
int		ft_atoi(const char *nptr);

void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strdup(const char *s1);

#endif


<stddef.h> serve per size_t; <stdlib.h> dichiara malloc() e free().

4. Il tuo ft_atoi

La tua funzione deve comportarsi come atoi().

La versione adatta a Libft è:

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		sign;
	long	result;

	sign = 1;
	result = 0;
	while (*nptr == ' ' || (*nptr >= '\t' && *nptr <= '\r'))
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return ((int)(result * sign));
}


Nota: se il progetto richiede comportamento rigorosamente identico alla atoi() del sistema anche in overflow, confrontala con l’implementazione presente sulla macchina di valutazione. Non aggiungere arbitrariamente un limite se il manuale non lo richiede.

5. Il tuo ft_strnstr

Una versione compatta e corretta è:

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (*little == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (big[i + j] != '\0'
			&& little[j] != '\0'
			&& i + j < len
			&& big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}


La condizione importante è:

i + j < len


Non basta controllare soltanto i < len, perché tutta la sottostringa deve rientrare nei primi len caratteri.

6. Comportamento richiesto alle funzioni is*

Il tuo subject specifica qualcosa di importante: queste funzioni devono restituire esattamente 1 oppure 0.

Esempio:

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}


Puoi anche scrivere:

int	ft_isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z')
		|| (c >= 'a' && c <= 'z'));
}


Lo stesso principio vale per:

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}

int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}

int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}

7. Attenzione ai confronti di memoria

Per queste funzioni usa unsigned char:

ft_memchr;
ft_memcmp;
ft_memset;
internamente anche ft_memcpy e ft_memmove.

Esempio per ft_memcmp:

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}


Se usi char, i valori superiori a 127 possono diventare negativi e produrre risultati differenti dalla funzione originale.

8. ft_calloc: controllo overflow e dimensione zero

Il subject richiede che, se nmemb o size è zero, venga restituito un puntatore che possa successivamente essere passato a free().

Una possibile implementazione:

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	total;

	if (size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	total = nmemb * size;
	if (total == 0)
		total = 1;
	ptr = malloc(total);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, total);
	return (ptr);
}


Il controllo:

nmemb > (size_t)-1 / size


evita l’overflow della moltiplicazione:

nmemb * size

9. ft_strdup
#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char	*copy;
	size_t	len;
	size_t	i;

	len = ft_strlen(s1);
	copy = malloc(len + 1);
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		copy[i] = s1[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

10. Struttura corretta del Makefile
NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c \
	ft_isprint.c ft_strlen.c ft_memset.c ft_bzero.c \
	ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c \
	ft_toupper.c ft_tolower.c ft_strchr.c ft_strrchr.c \
	ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
	ft_atoi.c ft_calloc.c ft_strdup.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re


Attenzione: le righe dei comandi devono iniziare con un vero carattere Tab, non con spazi:

	ar rcs $(NAME) $(OBJS)
	$(CC) $(CFLAGS) -c $< -o $@
	rm -f $(OBJS)

Ordine pratico consigliato

Procedi in questo ordine, perché le funzioni successive possono riutilizzare le precedenti:

ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint;
ft_toupper, ft_tolower;
ft_strlen;
ft_memset, ft_bzero;
ft_memcpy, ft_memmove;
ft_strlcpy, ft_strlcat;
ft_strchr, ft_strrchr;
ft_strncmp, ft_memchr, ft_memcmp;
ft_strnstr;
ft_atoi;
ft_calloc;
ft_strdup;
libft.h;
Makefile.

Dopo ogni funzione, compilala singolarmente:

cc -Wall -Wextra -Werror -c ft_atoi.c


Infine:

make


e verifica:

ar -t libft.a


Così puoi controllare che tutti i file .o richiesti siano effettivamente presenti nella libreria.