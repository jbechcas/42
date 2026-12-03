/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbech-ca <jbech-ca@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:30:22 by jbech-ca          #+#    #+#             */
/*   Updated: 2026/12/03 10:46:26 by jbech-ca         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line.h"

char	*ft_strrchr(const char *str, int c)
{
	size_t	i;
	int		isfind;
	char	*charfind;	

	isfind = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == (char)c)
		{
			charfind = (char *)&str[i];
			isfind = 1;
		}
		i++;
	}
	if (str[i] == (char)c)
	{
		charfind = (char *)&str[i];
		isfind = 1;
	}
	if (isfind)
		return (charfind);
	else
		return (NULL);
}