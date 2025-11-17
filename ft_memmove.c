/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:35:54 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:41:04 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memmove(void *dest, const void * src, size_t n)
{
	unsigned char *p1;
	unsigned char *p2;
	size_t			lengh;
	size_t			i;

	i = 0;
	lengh = n;
	p1 = (unsigned char *) dest;
	p2 = (unsigned char *) src;
	if (p2 < p1)
	{
		while (lengh != 0)
		{
			p1[lengh] = p2[lengh];
			lengh--;
		}
	}
	else
		while (i < n)
		{
			p1[i] = p2[i];
			i++;
		}
	return (p1);
}
