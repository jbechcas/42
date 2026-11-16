/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_len.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 12:36:45 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/11/05 13:09:58 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_len(int nbr)
{
	int		len;
	long	nb;

	nb = nbr;
	len = 0;
	if (nb < 0)
	{
		len += ft_putchr_len('-');
		nb = -nb;
	}
	if (nb >= 10)
		len += ft_putnbr_len(nb / 10);
	len += ft_putchr_len((nb % 10) + '0');
	return (len);
}
