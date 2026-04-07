/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nmbr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basakall <basakall@student.42kocaeli.com.t +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 12:11:53 by basakall          #+#    #+#             */
/*   Updated: 2026/04/06 19:34:20 by basakall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_number(int number)
{
	long	n;
	int		count;
	int		temp;

	count = 0;
	n = number;
	if (n < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		n = -n;
		count++;
	}
	if (n >= 10)
	{
		temp = ft_number(n / 10);
		if (temp == -1)
			return (-1);
		count += temp;
	}
	if (ft_putchar("0123456789"[n % 10]) == -1)
		return (-1);
	return (count + 1);
}

int	ft_unumber(unsigned int n)
{
	int	count;
	int	temp;

	count = 0;
	if (n >= 10)
	{
		temp = ft_unumber(n / 10);
		if (temp == -1)
			return (-1);
		count += temp;
	}
	if (ft_putchar("0123456789"[n % 10]) == -1)
		return (-1);
	return (count + 1);
}
