/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 19:38:56 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:39:02 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"
//#include <stdio.h>
//#include <string.h>
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	if (i == n)
		return 0;
	return (s1[i] - s2[i]);
}

/*int main(void)
{
	const char txt1 [] = "mon amour";
	const char txt2 [] = "monamour";

	printf("%d\n", ft_strncmp(txt1,txt2, 9));
	printf("%d\n", strncmp(txt1,txt2, 9));
}*/