/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:48:52 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/16 20:26:00 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 15
# endif
# include <unistd.h>
# include <stdlib.h>


int		ft_strlen(const char *s);
void 	ft_strlcpy(char *dst, const char *src, int size);


char	*get_next_line(int fd);

#endif