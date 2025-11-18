/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:49:48 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 13:40:09 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_fd(int n, int fd, int *nb)
{
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		*nb = *nb + 11;
		return ;
	}
	if (n < 0)
	{
		ft_putchar_fd('-', fd, nb);
		n *= -1;
	}
	if (n / 10)
		ft_putnbr_fd(n / 10, fd, nb);
	ft_putchar_fd('0' + n % 10, fd, nb);
}
