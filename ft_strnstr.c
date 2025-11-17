/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:32:53 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:38:51 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

char	*ft_strnstr(const char *big,const char *little, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (little[i] == '\0')
		return ((char*)big);
	while (big[i] && i < n)
	{	
			j = 0;
			while (little[j] && big[i + j] && 
				big[i+j] == little[j] && (j + i < n))
			{
					j++;
			}
			if (little[j] == '\0')
			{
				return (char *)&big[i];
			}
		i++;
	}
	return (NULL);
}

int main(void)
{
	const char *txt = "Hello World ";
	const char *mot = "llo W";

	printf("%s", ft_strnstr(txt, mot, 7));
}
