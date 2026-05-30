/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thbeil <thbeil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:42:36 by thbeil            #+#    #+#             */
/*   Updated: 2025/11/17 18:48:31 by thbeil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_conv(char c, va_list a)
{
	if (c == 's')
		return (ft_putstr(va_arg(a, char *)));
	if (c == 'c')
		return (ft_putchar(va_arg(a, int)));
	if (c == 'p')
		return (check_nil(va_arg(a, unsigned long)));
	if (c == 'i' || c == 'd')
		return (ft_putnbr(va_arg(a, int)));
	if (c == 'u')
		return (ft_putunbr(va_arg(a, unsigned int)));
	if (c == 'x')
		return (ft_putlowhexa(va_arg(a, unsigned int)));
	if (c == 'X')
		return (ft_putuphexa(va_arg(a, unsigned int)));
	if (c == '%')
		return (ft_putchar('%'));
	return (0);
}

int	checker(const char *f, va_list a)
{
	int	n;

	n = 0;
	while (*f)
	{
		if (*f == '%' && *(f + 1))
		{
			f++;
			n += handle_conv(*f, a);
		}
		else
			n += ft_putchar(*f);
		f++;
	}
	return (n);
}
