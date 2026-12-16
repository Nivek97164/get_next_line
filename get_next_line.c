/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:51:05 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/16 20:37:10 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static int	internal_fd;
	static int	passed_chars;
	static int	cta;
	static char	*buffer;
	char		*line;

	cta = 0;
	line = NULL;
	buffer ?
}