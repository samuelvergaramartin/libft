/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:21:34 by samuver           #+#    #+#             */
/*   Updated: 2026/11/25 18:54:18 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_ft_select_flag(va_list *args, char c)
{
	if (c == 'c')
		return (ft_printf_char_percent((unsigned char)va_arg(*args, int), c));
	else if (c == '%')
		return (ft_printf_char_percent(c, 'c'));
	else if (c == 's')
		return (ft_printf_str(va_arg(*args, char *)));
	else if (c == 'p')
		return (ft_printf_ptr(va_arg(*args, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_printf_nbr(va_arg(*args, int)));
	else if (c == 'u' || c == 'x' || c == 'X')
		return (ft_printf_hx_or_unbr(va_arg(*args, int), c));
	else
		return (ft_printf_char_percent(c, 'c'));
}

int	ft_printf(char const *str, ...)
{
	size_t	i;
	int		size;
	va_list	args;

	if (!str)
		return (-1);
	i = 0;
	size = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] != '%')
			size += (int) write(1, &str[i], 1);
		else
		{
			size += ft_ft_select_flag(&args, str[i + 1]);
			i++;
		}
		i++;
	}
	va_end(args);
	return (size);
}
