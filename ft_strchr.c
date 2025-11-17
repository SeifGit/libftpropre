/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:41:13 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:41:14 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

char	*ft_strchr(const char * str, int findc)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == findc)
			return (char *)&str[i];
		i++;
	}
	return (NULL);
}

/*int main(void)
{
	const char c[] = "abcdef";

	printf("%s", ft_strchr(c, 100));
}*/
