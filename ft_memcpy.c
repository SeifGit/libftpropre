/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:42:34 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:40:52 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*sent;
	unsigned char	*by;
	size_t			i;

	i = 0;
	sent = (unsigned char *) dest;
	by = (unsigned char *) src;
	while (i < n)
	{
		sent[i] = by[i];
		i++;
	}
	return (sent);
}

int main(void)
{
	char *dest = "";
}