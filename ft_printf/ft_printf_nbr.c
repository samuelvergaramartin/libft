/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_nbr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:06:00 by samuver           #+#    #+#             */
/*   Updated: 2026/11/25 17:47:35 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_nbr(int nbr)
{
	const int		int_limit = -2147483648;
	int				size;

	size = 0;
	if (nbr < 0 && nbr != int_limit)
	{
		size += ft_printf_char_percent('-', 'c');
		nbr = -nbr;
	}
	if (nbr > 9)
	{
		size += ft_printf_nbr(nbr / 10);
		size += ft_printf_char_percent((nbr % 10) + 48, 'c');
	}
	else
	{
		if (nbr == int_limit)
			size += ft_printf_str("-2147483648");
		else
			size += ft_printf_char_percent(nbr + 48, 'c');
	}
	return (size);
}
