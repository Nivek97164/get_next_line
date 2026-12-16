/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:51:07 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/16 20:33:07 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_strlen(const char *s)
{
	int	size;

	size = 0;
	if (!s)
		return (0);
	while (s[size])
		size++;
	return (size);
}

void	ft_strlcpy(char *dst, const char *src, int size)
{
	int	curr_len;

	curr_len = 0;
	if (size == 0)
		return ;
	if (ft_strlen(src) == 0)
	{
		dst[0] = 0;
		return ;
	}
	while (src[curr_len] && size > curr_len)
	{
		dst[curr_len] = src[curr_len];
		curr_len++;
	}
	if (curr_len < size)
		dst[curr_len] = 0;
	else
		dst[size - 1] = 0;
	return ;
}