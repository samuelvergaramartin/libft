/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hx_or_unbr.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:38:40 by samuver           #+#    #+#             */
/*   Updated: 2026/11/25 13:59:04 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_hx_or_unbr(unsigned int nbr, char flag)
{
	int	size;

	size = 0;
	if (flag == 'x' || flag == 'X')
	{
		if (nbr >= 16)
			size += ft_printf_hx_or_unbr(nbr / 16, flag);
		if (flag == 'x')
			write(1, &"0123456789abcdef"[nbr % 16], 1);
		else
			write(1, &"0123456789ABCDEF"[nbr % 16], 1);
		size++;
	}
	if (flag == 'u')
	{
		if (nbr >= 10)
			size += ft_printf_hx_or_unbr(nbr / 10, 'u');
		write(1, &"0123456789"[nbr % 10], 1);
		size++;
	}
	return (size);
}
