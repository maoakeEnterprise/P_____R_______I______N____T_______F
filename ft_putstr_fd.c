/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:25:58 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 14:15:16 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr_fd(char *s, int fd, int *nb)
{
	size_t	len;

	if (!s)
	{
		write(fd, "(null)", 6);
		*nb = *nb + 6;
		return ;
	}
	len = ft_strlen(s);
	write(fd, s, len);
	*nb = *nb + len;
}
