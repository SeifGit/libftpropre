/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:54:11 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/17 18:54:12 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

/*char	fr_isalpha(unsigned int i, char c)
{
	if (c < 'z' && c > 'a')
		{
			if (i > 3)
				c = c - 32;
		}
		return c;

}*/
char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char *new;

	i = 0;
	if (!s || !f)
		return NULL;
	new = malloc(ft_strlen(s) + 1);
	if (!new)
		return (NULL);
	while (s[i])
	{
		new[i] = f(i, s[i]);
		i++;
	}
	new[i] = '\0';
	return (new);
}
/*int main(void)
{
	char	*s = "Bonjour";

	printf("%s", ft_strmapi(s, fr_isalpha));
}*/