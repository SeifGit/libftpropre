#include <stddef.h>
//#include <stdio.h>
//#include <string.h>
#include "libft.h"

void	*ft_memchr(const void *buf, int c, size_t n)
{
	unsigned char	*buf2;
	size_t	i;

	i = 0;
	buf2 = (unsigned char *)buf;
	while (i < n)
	{
		if (buf2[i] == (unsigned char)c)
		{
			return (void *)&buf2[i];
		}
		i++;
	}
	return (NULL);
}

/*int main(void)
{
	char txt[] = "oui c'est moi";
	const unsigned char *buff = (const unsigned char *)ft_memchr(txt, 'c', 5);
	const unsigned char *buff2 = (const unsigned char *) memchr(txt, 'c', 5);
	printf("%s", buff);
}*/