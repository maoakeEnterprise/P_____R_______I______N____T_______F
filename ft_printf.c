/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:05:20 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 14:51:16 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	my_parsing(char c, va_list args, int *nb)
{
	if (c == 'c')
		ft_putchar_fd((char)va_arg(args, int), 1, nb);
	else if (c == 's')
		ft_putstr_fd(va_arg(args, char *), 1, nb);
	else if (c == 'p')
		ft_putnbr_address((long)va_arg(args, unsigned long), nb);
	else if (c == 'd')
		ft_putnbr_fd(va_arg(args, int), 1, nb);
	else if (c == 'i')
		ft_putnbr_fd(va_arg(args, int), 1, nb);
	else if (c == 'u')
		ft_putnbr_base((long)va_arg(args, unsigned int), 10, 0, nb);
	else if (c == 'x')
		ft_putnbr_base((long)va_arg(args, unsigned int), 16, 0, nb);
	else if (c == 'X')
		ft_putnbr_base((long)va_arg(args, unsigned int), 16, 1, nb);
	else if (c == '%')
		ft_putchar_fd('%', 1, nb);
	else
		return ;
}

int	ft_printf(const char *str, ...)
{
	size_t	i;
	va_list	args;
	int		nb;

	i = 0;
	nb = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			my_parsing(str[i], args, &nb);
		}
		else
			ft_putchar_fd(str[i], 1, &nb);
		i++;
	}
	va_end(args);
	return (nb);
}
