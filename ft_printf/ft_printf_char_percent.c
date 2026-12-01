/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_char_percent.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:26:00 by samuver           #+#    #+#             */
/*   Updated: 2026/11/25 17:47:19 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_char_percent(char c, char flag)
{
	if (flag == 'c')
		return (write(1, &c, 1));
	return (write(1, "%", 1));
}
