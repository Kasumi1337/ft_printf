/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thbeil <thbeil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:57:56 by thbeil            #+#    #+#             */
/*   Updated: 2025/11/27 14:42:15 by thbeil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		i;
	va_list	args;

	i = 0;
	if (!format)
		return (-1);
	if (write(1, NULL, 0))
		return (-1);
	va_start(args, format);
	i += checker(format, args);
	if (i < 0)
		return (-1);
	return (i);
}
