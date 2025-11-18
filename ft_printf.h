/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:38:28 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 14:51:14 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

void	ft_putchar_fd(char c, int fd, int *nb);
void	ft_putstr_fd(char *s, int fd, int *nb);
void	ft_putnbr_fd(int n, int fd, int *nb);
void	ft_putnbr_base(unsigned long n, int base, int maj, int *nb);
void	ft_putnbr_address(long n, int *nb);
size_t	ft_strlen(char *str);
int		ft_printf(const char *str, ...);
#endif
