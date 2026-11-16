/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 16:57:19 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/11/16 11:39:11 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>
# include <stdarg.h>
# include <unistd.h>

int		ft_printf(char const *str, ...);
int		ft_putchr_len(char c);
int		ft_putstr_len(char *str);
int		ft_putptr_len(void *ptr);
int		ft_putnbr_len(int nbr);
int		ft_putnbr_u_len(unsigned int nbr);
int		ft_putnbr_h_len(unsigned long nbr, char format);

#endif