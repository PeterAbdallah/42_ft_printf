/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabdalla <pabdalla@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 14:54:03 by pabdalla          #+#    #+#             */
/*   Updated: 2025/11/25 14:57:49 by pabdalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>

int	ft_putchar_fd(char c, int fd);
int	ft_putstr_fd(char *s, int fd);
int	ft_putnbr_fd(long n, int fd);
int	u_handler(unsigned int n, int fd);
int	x_handler(unsigned long n, int fd, char set);
int	p_handler(void *ptr, int fd);
int	ft_printf(const char *format, ...);
int	handler(va_list *args, char specifier);

#endif