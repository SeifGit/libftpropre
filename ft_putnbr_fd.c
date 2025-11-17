/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smellouc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:04:07 by smellouc          #+#    #+#             */
/*   Updated: 2025/11/17 18:53:41 by smellouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"

void ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		ft_putchar_fd('-',fd);
		n *= -1;
	}
	if (n > 9)
		ft_putnbr_fd(n / 10, fd);	
	ft_putchar_fd(n % 10 + 48,fd);
}

/*int	main(void)
{
	ft_putnbr_fd(648, 1);
}*/