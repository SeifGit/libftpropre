/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:33:02 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:38:46 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

char	*ft_strrchr(const char *string, int c)
{
	int	i;

	i = 0;
	while (string[i])
	{
		i++;
	}
	while (i >= 0)
	{
		if (string[i] == (char)c)
		{
			return (char *)&string[i];
		}
		i--;
	}
	return (NULL);
}
