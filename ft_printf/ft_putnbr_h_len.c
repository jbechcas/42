/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_h_len.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:19:40 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/11/16 11:38:39 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_h_len(unsigned long nbr, char format)
{
	unsigned int	len;
	char			*hex;

	len = 0;

	if (format == 'x')
	{
		hex = "0123456789abcdef";
	}
	else
	{
		hex = "0123456789ABCDEF";
	}

	if (nbr >= 16)
		len += ft_putnbr_h_len(nbr / 16, format);
	len += ft_putchr_len((hex[nbr % 16]));
	return (len);
}
