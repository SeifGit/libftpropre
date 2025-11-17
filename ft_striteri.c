/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:54:08 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/17 18:54:09 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*void	str(unsigned int i, char *c)
{
	if (i == 4 || *c == 'r')
		*c = ' ';
	return;
}*/
void	ft_striteri(char *s, void (*f)(unsigned int,char*))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return;
	while (s[i])
	{
		f(i , &s[i]);
		i++;
	}
}

/*#include <stdio.h>
int main(void)
{
	char s[] = "Bonjour";

	ft_striteri(s, str);
	printf("%s", s);
}*/


