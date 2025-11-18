/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:19:22 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 14:46:49 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_base(unsigned long n, int base, int maj, int *nb)
{
	if (n < 0)
	{
		ft_putchar_fd('-', 1, nb);
		n *= -1;
	}
	if (n / base)
		ft_putnbr_base(n / base, base, maj, nb);
	if (base == 16)
	{
		if (n % base < 10)
			ft_putchar_fd('0' + n % base, 1, nb);
		else
		{
			if (maj)
				ft_putchar_fd('A' + n % base - 10, 1, nb);
			else
				ft_putchar_fd('a' + n % base - 10, 1, nb);
		}
	}
	else
		ft_putchar_fd('0' + n % base, 1, nb);
}
