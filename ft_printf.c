/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basakall <basakall@student.42kocaeli.com.t +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 14:49:23 by basakall          #+#    #+#             */
/*   Updated: 2026/04/07 14:49:35 by basakall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(va_list va, char c)
{
	if (c == 'c')
		return (ft_putchar(va_arg(va, int)));
	if (c == 's')
		return (ft_putstr(va_arg(va, char *)));
	if (c == 'p')
		return (ft_put_ptr(va_arg(va, void *)));
	if (c == 'd' || c == 'i')
		return (ft_number(va_arg(va, int)));
	if (c == 'u')
		return (ft_unumber(va_arg(va, unsigned int)));
	if (c == 'x')
		return (ft_hex(va_arg(va, unsigned int), 0));
	if (c == 'X')
		return (ft_hex(va_arg(va, unsigned int), 1));
	if (c == '%')
		return (ft_putchar('%'));
	if (c == 'a')
		return (ft_putstr("hello"));
	return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	va;
	int		len;
	int		ret;

	if (!str)
		return (-1);
	va_start(va, str);
	len = 0;
	ret = 0;
	while (*str)
	{
		if (*str == '%' && *(str + 1))
		{
			ret = ft_format(va, *(str + 1));
			if (ret == -1)
				len += ft_putchar('%') + ft_putchar(*(str + 1));
			else
				len += ret;
			str++;
		}
		else
			len += ft_putchar(*str);
		str++;
	}
	return (va_end(va), len);
}
