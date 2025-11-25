/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabdalla <pabdalla@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 19:39:58 by pabdalla          #+#    #+#             */
/*   Updated: 2025/11/25 15:07:07 by pabdalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handler(va_list *args, char specifier)
{
	int		count;

	count = 0;
	if (specifier == '%')
		count += ft_putchar_fd('%', 1);
	else if (specifier == 'c')
		count += ft_putchar_fd((char)va_arg(*args, int), 1);
	else if (specifier == 's')
		count += ft_putstr_fd(va_arg(*args, char *), 1);
	else if (specifier == 'd' || specifier == 'i')
		count += ft_putnbr_fd(va_arg(*args, int), 1);
	else if (specifier == 'u')
		count += u_handler(va_arg(*args, unsigned int), 1);
	else if (specifier == 'p')
		count += p_handler(va_arg(*args, void *), 1);
	else if (specifier == 'x')
		count += x_handler((unsigned long)va_arg(*args, unsigned int), 1, 'x');
	else if (specifier == 'X')
		count += x_handler((unsigned long)va_arg(*args, unsigned int), 1, 'X');
	return (count);
}

int	x_handler(unsigned long n, int fd, char set)
{
	unsigned long	nb;
	int				count;
	char			*format;

	if (set == 'x')
		format = "0123456789abcdef";
	else
		format = "0123456789ABCDEF";
	count = 0;
	nb = n;
	if (nb / 16 != 0)
		count += x_handler(nb / 16, fd, set);
	count += ft_putchar_fd(format[nb % 16], fd);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list		args;
	char		specifier;
	int			i;
	int			count;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			specifier = format[++i];
			count += handler(&args, specifier);
		}
		else
		{
			write (1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
#include <stdio.h>
int	main(void)
{
	// char	buffer[10] = "hi"; 
	int		count1 = ft_printf("%s\n", "");
	int		count2 = printf("%s\n", "");

	ft_printf("\n%u", count1);
	printf("\n%u", count2);
}
