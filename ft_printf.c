/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier </var/spool/mail/mteriier>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 19:20:50 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/17 21:23:57 by mteriier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

void	my_parsing(char c, va_list args)
{
	if (c == 'c')
		ft_putchar_fd((char)va_arg(args, int), 1);
	else if(c == 's')
		ft_putstr_fd(va_arg(args, char *), 1);
	else if(c == 'p')
		ft_putnbr_address((long)va_arg(args, void *));
	else if(c == 'd')
		ft_putnbr_fd(va_arg(args, int), 1);
	else if(c == 'i')
		ft_putnbr_fd(va_arg(args, int), 1);
	else if(c == 'u')
		ft_putnbr_base((long)va_arg(args, unsigned int), 1, 10, 0);
	else if(c == 'x')
		ft_putnbr_base((long)va_arg(args, int), 1, 16, 0);
	else if(c == 'X')
		ft_putnbr_base((long)va_arg(args, int), 1, 16, 1);
	else if(c == '%')
		ft_putchar_fd('%', 1);
	else
		return ;
}

int	ft_printf(const char *str, ...)
{
	size_t	i;
	va_list	args;

	i = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			my_parsing(str[i], args);
		}
		else
			ft_putchar_fd(str[i], 1);
		i++;
	}
	va_end(args);
	return (1);
}

#include <stdio.h>
int	main(void)
{
	char	*ptr = "meilleur";
	int	test = 23;
	printf("Je suis le %%", test);
	printf("\n");
	ft_printf("Je suis le %u", test);
	printf("\n");
}
