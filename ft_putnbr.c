/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oissfoul <oissfoul@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:43:37 by oissfoul          #+#    #+#             */
/*   Updated: 2025/11/27 16:10:12 by oissfoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int		count;
	long	l;

	count = 0;
	l = n;
	if (l == -2147483648)
		return (write(1, "-2147483648", 11));
	else if (l < 0)
	{
		count += ft_putchar('-');
		count += ft_putnbr(-l);
	}
	else if (l >= 10)
	{
		count += ft_putnbr(l / 10);
		count += ft_putnbr(l % 10);
	}
	else if (l >= 0 && l <= 9)
	{
		count += ft_putchar(l + '0');
	}
	return (count);
}
