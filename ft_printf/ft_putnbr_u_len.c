/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_u_len.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:10:08 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/11/05 13:15:02 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_u_len(unsigned int nbr)
{
	int		len;

	len = 0;
	if (nbr >= 10)
		len += ft_putnbr_u_len(nbr / 10);
	len += ft_putchr_len((nbr % 10) + '0');
	return (len);
}