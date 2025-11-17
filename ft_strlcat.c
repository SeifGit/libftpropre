/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:39:21 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:39:22 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>
#include "libft.h"

static int	ft_strlen(const char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		i++;
	}
}

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dest_len;
	size_t	rest_dest; 
	size_t	i, j;

	dest_len = ft_strlen(dst);
	rest_dest = size - dest_len;
	i = 0;
	j = 0;

	if (dest_len >= size)
		return (size + ft_strlen(src));
	while (dst[i])
	{
		i++;
	}
	while (src[j] && j < rest_dest - 1)
	{
		dst[i] = src[j];
		j++;
		i++;
	}
	dst[i] = '\0';
	return dest_len + ft_strlen(src);
}

int main(void)
{
	char dst [60] = "aya";
	char src [] = "ma femme";

	printf("%s", ft_strlcat(dst, src, 9));
}