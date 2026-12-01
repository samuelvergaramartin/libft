/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:09:53 by samuver           #+#    #+#             */
/*   Updated: 2026/12/01 16:55:52 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	gnl_ft_ft_strlen(const char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

size_t	gnl_ft_linelen(char	*str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	return (i);
}

static void	gnl_ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*pointer;

	i = 0;
	pointer = ((unsigned char *) s);
	while (i < n)
	{
		pointer[i] = 0;
		i++;
	}
}

void	*gnl_ft_calloc(size_t nmemb, size_t size)
{
	size_t			total;
	unsigned char	*array;

	if (!nmemb || !size)
		return (malloc(0));
	if (nmemb && size > __SIZE_MAX__ / nmemb)
		return (NULL);
	total = nmemb * size;
	array = malloc(total);
	if (array == NULL)
		return (NULL);
	gnl_ft_bzero(array, total);
	return (array);
}

int	gnl_ft_contains_end_of_line(char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	return (str[i] == '\n');
}
