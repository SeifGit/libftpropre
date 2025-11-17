#include <stddef.h>
#include <stdlib.h>
//#include <stdio.h>

int	countwords(const char *str, char c)
{
	int	i;
	int result;

	i = 0;
	result = 0;
	while (str[i])
	{
        while (str[i] == c)
            i++;
        if (str[i] != c && str[i] != '\0')
            result++;
        while (str[i] != c && str[i] != '\0')
                i++;
	}
	return (result);
}

int	countoneword(const char *str, char c)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != c)
		i++;
	return i;
}

char	**ft_split(char const *s, char c)
{
	int	i, j,k;
	char **tab;

	tab = malloc(sizeof(char *) * (countwords(s, c) + 1));
	if (!tab)
		return NULL;
	i = 0;
	j = 0;
	while (s[i])
	{
		k = 0;
		while (s[i] == c)
            i++;
		if (s[i] == '\0')
			break;
		tab[j] = malloc(countoneword(s + i, c) + 1);
		while (s[i] != c && s[i] != '\0')
 		{
			tab[j][k++] = s[i++];
		}
		tab[j][k] = '\0';
		j++;
	}
	tab[j] = NULL;
	return (tab);
}
/*int main(void)
{
	char *s = "Bonjour les amis";
	char c = ' ';
	int i = 0;
	char **tab = ft_split(s,c);

	while (tab[i] != NULL)
	{
		printf("%s\n", tab[i]);
		i++;
	}
}*/