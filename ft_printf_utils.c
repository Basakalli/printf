/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basakall <basakall@student.42kocaeli.com.t +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 12:28:35 by basakall          #+#    #+#             */
/*   Updated: 2026/04/07 14:52:14 by basakall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hex(unsigned long n, int is_upper)
{
	int		count;
	char	*base;

	count = 0;
	if (is_upper)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (n >= 16)
	{
		count += ft_hex(n / 16, is_upper);
	}
	count += ft_putchar(base[n % 16]);
	return (count);
}

int	ft_put_ptr(void *n)
{
	unsigned long	ptr;
	int				count;
	int				ptr_result;

	if (!n)
	{
		if (write(1, "(nil)", 5) == -1)
			return (-1);
		return (5);
	}
	ptr = (unsigned long)n;
	count = 0;
	if (write(1, "0x", 2) == -1)
		return (-1);
	count += 2;
	ptr_result = ft_hex(ptr, 0);
	if (ptr_result == -1)
		return (-1);
	count += ptr_result;
	return (count);
}
