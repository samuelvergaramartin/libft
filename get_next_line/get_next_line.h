/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 08:30:53 by samuver           #+#    #+#             */
/*   Updated: 2026/12/01 16:49:32 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);
size_t	gnl_ft_ft_strlen(const char *str);
size_t	gnl_ft_linelen(char	*str);
void	*gnl_ft_calloc(size_t nmemb, size_t size);
int		gnl_ft_contains_end_of_line(char *str);

#endif