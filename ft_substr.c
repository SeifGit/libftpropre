#include <stdlib.h>
#include "libft.h"

static int	lenstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

char *ft_substr(char const *s, unsigned int start,size_t len)
{
	char	*substring;
	size_t	i, j;

	i = 0;
	if (start >= lenstr((char *)s))
	{
		substring = malloc(sizeof(char) * 1);
		substring[i] = '\0';
		return (substring);
	}
	
	substring = malloc(sizeof(char) * (len + 1));
	if (substring == NULL)
		return (NULL);	
	while (i < len && s[start])
	{
		substring[i] = s[start];
		start++;
		i++;
	}
	substring[i] = '\0';
	return (substring);
}

/*#include <stdio.h>
#include <string.h>

int main(void)
{
	const char *str = "aya ma femme ma princesse je t'aime";

	printf("%s",ft_substr(str, 60, 8));
}*/