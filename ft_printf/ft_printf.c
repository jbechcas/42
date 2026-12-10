/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 17:03:47 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/12/09 10:35:39 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_format(va_list args, char format)
{
	if (format == 'c')
		return (ft_putchr_len(va_arg(args, int)));
	else if (format == 's')
		return (ft_putstr_len(va_arg(args, char *)));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr_len(va_arg(args, int)));
	else if (format == 'u')
		return (ft_putnbr_u_len(va_arg(args, unsigned int)));
	else if (format == 'x')
		return (ft_putnbr_h_len(va_arg(args, unsigned int), 'x'));
	else if (format == 'X')
		return (ft_putnbr_h_len(va_arg(args, unsigned int), 'X'));
	else if (format == '%')
		return (ft_putchr_len('%'));
	else if (format == 'p')
		return (ft_putptr_len(va_arg(args, void *)));
	return (0);
}

int	ft_printf(char const *str, ...)
{
	size_t	i;
	size_t	count;
	va_list	args;

	i = 0;
	count = 0;
	if (str == NULL)
		return (-1);
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			i++;
			count += get_format(args, str[i]);
		}
		else
		{
			count += ft_putchr_len(str[i]);
		}
		i++;
	}
	va_end(args);
	return (count);
}
