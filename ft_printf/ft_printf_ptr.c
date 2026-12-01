/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:28:40 by samuver           #+#    #+#             */
/*   Updated: 2026/11/25 13:40:04 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_ft_len_ptr(unsigned long long ptr)
{
	int	len;

	len = 0;
	while (ptr > 0)
	{
		len++;
		ptr /= 16;
	}
	return (len);
}

static void	ft_ft_write_digit(unsigned long long nbr, int *ptr_len)
{
	char	c;

	if (nbr >= 16)
	{
		write(1, &"0123456789abcdef"[nbr % 16], 1);
		*ptr_len = *ptr_len - 1;
	}
	else
	{
		if (nbr < 10)
			c = nbr + '0';
		else
			c = nbr - 10 + 'a';
		write(1, &c, 1);
		*ptr_len = *ptr_len - 1;
	}
}

static int	ft_ft_write_nil(void)
{
	write(1, "(nil)", 5);
	return (5);
}

int	ft_printf_ptr(void *vptr)
{
	int					size;
	int					ptr_len;
	unsigned long long	ptr;
	unsigned long long	nbr;
	int					i;

	if (!vptr)
		return (ft_ft_write_nil());
	ptr = ((unsigned long long)vptr);
	ptr_len = ft_ft_len_ptr(ptr);
	size = 2 + ptr_len;
	write(1, "0x", 2);
	while (ptr_len > 0)
	{
		nbr = ptr;
		i = ptr_len - 1;
		while (nbr >= 16 && i > 0)
		{
			nbr /= 16;
			i--;
		}
		ft_ft_write_digit(nbr, &ptr_len);
	}
	return (size);
}
