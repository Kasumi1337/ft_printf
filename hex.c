/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hex.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thbeil <thbeil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:30:34 by thbeil            #+#    #+#             */
/*   Updated: 2025/11/17 18:54:13 by thbeil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putlowhexa(unsigned int n)
{
	unsigned int	d;
	char			*list;

	list = "0123456789abcdef";
	d = 0;
	if (n < 16)
		d += ft_putchar(list[n]);
	else
	{
		d += ft_putlowhexa(n / 16);
		d += ft_putlowhexa(n % 16);
	}
	return (d);
}

int	ft_putuphexa(unsigned int n)
{
	unsigned int	d;
	char			*list;

	list = "0123456789ABCDEF";
	d = 0;
	if (n < 16)
		d += ft_putchar(list[n % 16]);
	else
	{
		d += ft_putuphexa(n / 16);
		d += ft_putuphexa(n % 16);
	}
	return (d);
}

int	check_nil(unsigned long n)
{
	if (!n)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	else
	{
		write(1, "0x", 2);
		return (ft_putptr(n) + 2);
	}
}

int	ft_putptr(unsigned long n)
{
	unsigned long	d;
	char			*list;

	list = "0123456789abcdef";
	d = 0;
	if (n < 16)
		d += ft_putchar(list[n % 16]);
	else
	{
		d += ft_putptr(n / 16);
		d += ft_putptr(n % 16);
	}
	return (d);
}
