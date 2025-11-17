/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:03:56 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 20:01:05 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char * ft_strdup(const char * source)
{
	char	*dst;
	int	i;

	i = 0;
	dst = malloc(sizeof(char)* ft_strlen(source));
	while (source[i])
	{
		dst[i] = source[i];
		i++;
	}
	dst[i] = '\0';
	return(dst);
}
int main(void)
{
	printf()
}