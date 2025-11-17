/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 20:24:16 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:39:14 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	j = 0;
	i = 0;

	while (src[j])
	{
		j++;
	}
	if (size == 0)
	{
		return j;
	}
	while (src[i] && i < size)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';

	return j;
}


int main(void) {
	char	dst[20];

	char	src[] = "trop longue phrase de plus de 20 characters";
	strcpy(dst, src);
}