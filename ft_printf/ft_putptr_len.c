/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_len.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:45:03 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/11/16 11:46:06 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr_len(void *ptr)
{
	unsigned long	nb;
	int				len;

	if (!ptr)
		return (ft_putstr_len("(nil)"));
	nb = (unsigned long)ptr;
	len = ft_putstr_len("0x");
	len += ft_putnbr_h_len(nb, 'x');
	return (len);
}
