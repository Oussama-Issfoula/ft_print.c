/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oissfoul <oissfoul@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 17:43:10 by oissfoul          #+#    #+#             */
/*   Updated: 2025/11/29 09:56:45 by oissfoul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	checker(char format, va_list list)
{
	if (format == 'c')
		return (ft_putchar(va_arg(list, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(list, char *)));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(list, int)));
	else if (format == '%')
		return (ft_putchar('%'));
	else if (format == 'p')
		return (ft_put_pointer(va_arg(list, void *)));
	else if (format == 'u')
		return (ft_put_unsigned(va_arg(list, unsigned int)));
	else if (format == 'x' || format == 'X')
		return (ft_put_hex(va_arg(list, unsigned int), format));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	list;
	int		count;

	count = 0;
	if (!format)
		return (-1);
	va_start (list, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (*format == '\0')
				return (-1);
			count += checker(*format, list);
		}
		else
			count += ft_putchar(*format);
		if (*format)
			format++;
	}
	va_end(list);
	return (count);
}

// #include <limits.h>
// #include <stdio.h>
// int main()
// {
//  	//// test pointer /////
//  	// int x = 10 ;
//  	// int *p = &x;
//  	// ft_printf("%p\n", &x);
//  	// ft_printf("%p\n",p);
//  // 
//  	//// test unsigned /////
//  	// int x = 4294967295; //429495
//  	// printf("%u\n", x);
//  // 
//  	//// test X and x
//  	// ft_printf("%X\n", 212);
//  	// printf("%X\n", 212);
//  // 
//  	// int a = -1;
//  	// ft_printf("%d \n", a);
//  	//ft_printf("%p %p\n", 0, 0);
//  // 
//  	// ft_printf("%d\n", INT_MIN);	
//  	// printf("%d\n", INT_MIN);
//  //ft_printf("\n");
//  // 
//  //  printf("Size of long int: %zu bytes\n", sizeof(long));
//  // 
//  // 
//  //   char name[] = "\0";
//  //   ft_printf("%s\n", name);
//  // // 
//  //   ft_printf("%d\n", 432);
//  //   ft_printf("%d\n", -123312);
//  //   ft_printf("%p\n", &name);
//  // 
// // 	int a = ft_printf("%");
// // 	int b = printf("%");
// // ft_printf("my function :%d\n", a);
// // ft_printf("function dyalhom :%d\n", b);
// // ft_printf("42   ");
// ft_printf("%.3s\n", "Hello");   // "Hel"
// ft_printf("%.5d\n", 42);        // "00042"
// }