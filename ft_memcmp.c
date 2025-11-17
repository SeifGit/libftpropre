#include <stddef.h>
//#include <stdio.h>
//#include <string.h>
#include "libft.h"

int	ft_memcmp(const void *p1, const void *p2, size_t n)
{
	size_t	i;
	const unsigned char *point1;
	const unsigned char *point2;

	point1 = (const unsigned char *)p1;
	point2 = (const unsigned char *)p2;
	i = 0;
	while (i < n)
	{
		if (point1[i] != point2[i])
			return (point1[i] - point2[i]);
		i++;
	}
	return (0);
}

/*int main(void)
{
	const char *str1 = "HELO";
	const char *str2 = "HELLO";
	printf("%d\n", ft_memcmp(str1, str2, 6));
	printf("%d\n", memcmp(str1, str2, 6));
}*/