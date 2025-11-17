#include <stdlib.h>

static int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char *ft_strjoin(char const *s1, char const *s2)
{
	int len;
	char	*s3;
	int i, j;

	i = 0;
	j = 0;

	if (!s1 || !s2)
		return (NULL);
	
	len = ft_strlen(s1) + ft_strlen(s2);
	s3 = malloc(sizeof(char) * (len + 1));
	if (s3 == NULL)
		return (NULL);
	while (s1[i])
		s3[j++] = s1[i++];
	i = 0;
	while (s2[i])
		s3[j++] = s2[i++];
	s3[j] = '\0'; 
	return (s3);
}

/*#include <stdio.h>
int main(void)
{
	const char *p1 = "Bon";
	const char *p2 = "jour";

	printf("%s", ft_strjoin(p1,p2));
}*/