/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 16:53:25 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/09 19:40:12 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>
#include "libft.h"

static void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}
void	*ft_calloc( size_t elementCount, size_t elementSize )
{
	
	void *tmp;
	
	tmp = malloc(elementCount * elementSize);
	if (tmp == NULL)
		return (NULL);
	ft_bzero(tmp, elementCount * elementSize);
	return tmp;			
}

/*int main(void)
{
    int *nb = ft_calloc(0, 10);

    if (nb == NULL)
        printf("Allocation échouée (NULL)\n");
    else
        printf("Allocation réussie : %p\n", nb);

    free(nb);
    return 0;
}*/
