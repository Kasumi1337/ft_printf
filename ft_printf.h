/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thbeil <thbeil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 16:59:17 by thbeil            #+#    #+#             */
/*   Updated: 2025/11/27 14:35:47 by thbeil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <unistd.h>

int	ft_putstr(char *str);
int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_putnbr(int n);
int	ft_putlowhexa(unsigned int n);
int	ft_putuphexa(unsigned int n);
int	ft_putptr(unsigned long n);
int	check_nil(unsigned long n);
int	ft_putunbr(unsigned int n);
int	checker(const char *format, va_list args);
int	check_min_int(int n);

#endif