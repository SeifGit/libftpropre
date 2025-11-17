#include <stdio.h>
#include <stdlib.h>

int	lennumber(int nb)
{
	int	count;
	long numb = nb;

	count = 0;
	if (numb == 0)
		return (1);
	if (numb < 0)
	{
		count ++;
		numb *= -1;
	}
	while (numb > 0)
	{
		numb = numb / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*str;
	int	i;
	long nb = n;

	i = lennumber(nb);
	str = malloc(lennumber(nb) + 1);
	if (!str)
		return NULL;
	if (nb < 0)
	{
		str[0] = 45;
		nb *= -1;
	}
	str[i] = '\0';
	i--;
	if (nb == 0)
	{
		str[i] = 48;
		return (str);
	}
	while (nb > 0)
	{
		str[i--] = (nb % 10) + 48;
		nb = nb / 10;
	}
	return (str);
}

int main(void)
{
	int nb = -2147483648;
	int i = 0;

	char *str = ft_itoa(nb);
	printf("%s\n", ft_itoa(nb));
	printf("%d", lennumber(nb));


}