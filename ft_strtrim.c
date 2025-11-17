/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 18:06:11 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/12 18:16:01 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"
//#include <stdio.h>

static int	ft_skip(const char *str1, const char *set)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (set[i])
	{
		if (str1[j] == set[i])
		{
			j++;
			i = 0;
		}
		else
			i++;
	}
	return (j);
}

static int	ft_skipback(const char *str1, const char *set)
{
	size_t	i;
	size_t	end;

	end = ft_strlen(str1) - 1;
	i = 0;
	while (set[i])
	{
		if (str1[end] == set[i])
		{
			end--;
			i = 0;
		}
		else
			i++;
	}
	return (end);
}

char	*ft_strtrim(char const	*s1, char const	*set)
{
	size_t	start;
	size_t	end;

	start = ft_skip(s1, set);
	end = ft_skipback(s1, set);
	if (!(ft_substr(s1, start, (end - start + 1))))
		return (NULL);
	if (!s1 && !set)
		return (NULL);
	if (!s1)
		return (NULL);
	if (!set)
		return (s1);
	return (ft_substr(s1, start, (end - start + 1)));
}

/*int main(void)
{
	char *str = "Hellozxy";
	char *suppr = "xyz";
	
	printf("%s", ft_strtrim(str, suppr));
}*/