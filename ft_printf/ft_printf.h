/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:22:26 by samuver           #+#    #+#             */
/*   Updated: 2026/11/25 16:47:02 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(char const *str, ...);
int	ft_printf_char_percent(char c, char flag);
int	ft_printf_str(char *str);
int	ft_printf_nbr(int nbr);
int	ft_printf_hx_or_unbr(unsigned int nbr, char flag);
int	ft_printf_ptr(void *vptr);

#endif