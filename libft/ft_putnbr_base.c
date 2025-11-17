/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier </var/spool/mail/mteriier>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 17:21:16 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/17 18:52:48 by mteriier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_base(long n, int fd, int base, int maj)
{
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n *= -1;
	}
	if (n / base)
		ft_putnbr_base(n / base, fd, base, maj);
	if (base == 16)
	{
		if (n % base < 10)
			ft_putchar_fd('0' + n % base, fd);
		else
		{
			if (maj)
				ft_putchar_fd('A' + n % base - 10, fd);
			else
				ft_putchar_fd('a' + n % base - 10, fd);
		}
	}
	else
		ft_putchar_fd('0' + n % base, fd);
}
