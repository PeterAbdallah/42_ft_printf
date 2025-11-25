/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handlers.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabdalla <pabdalla@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 00:49:40 by pabdalla          #+#    #+#             */
/*   Updated: 2025/11/25 14:51:43 by pabdalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_fd(char c, int fd)
{
	write (fd, &c, 1);
	return (1);
}

int	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		s = "(null)";
	i = 0;
	while (s[i])
	{
		write (fd, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr_fd(long n, int fd)
{
	long	nb;
	int		count;

	count = 0;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		ft_putchar_fd('-', fd);
		count++;
	}
	if (nb / 10 != 0)
		count += ft_putnbr_fd(nb / 10, fd);
	count += ft_putchar_fd(nb % 10 + '0', fd);
	return (count);
}

int	u_handler(unsigned int n, int fd)
{
	unsigned int	nb;
	int				count;

	count = 0;
	nb = n;
	if (nb / 10 != 0)
		count += u_handler(nb / 10, fd);
	count += ft_putchar_fd(nb % 10 + '0', fd);
	return (count);
}

int	p_handler(void *ptr, int fd)
{
	unsigned long	addr;
	int				count;
	char			*format;

	if (!ptr)
		return (ft_putstr_fd ("(nil)", 1));
	count = 0;
	addr = (unsigned long)ptr;
	count += ft_putstr_fd ("0x", 1);
	format = "0123456789abcdef";
	count += x_handler(addr, fd, 'x');
	return (count);
}
