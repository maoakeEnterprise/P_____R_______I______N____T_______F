/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_address.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:17:44 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 14:51:12 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_address(long n, int *nb)
{
	if (n == 0)
	{
		ft_putstr_fd("(nil)", 1, nb);
		return ;
	}
	ft_putstr_fd("0x", 1, nb);
	ft_putnbr_base(n, 16, 0, nb);
}
