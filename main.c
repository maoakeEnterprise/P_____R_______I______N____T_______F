/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mteriier <mteriier@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:16:48 by mteriier          #+#    #+#             */
/*   Updated: 2025/11/18 14:51:19 by mteriier         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int	main(void)
{
	char    *ptr = "meilleur";
        int     test = 23;
        int     stk;
        int     stk2;
        printf("base : Je suis le %x", -1);
        printf("\n");
        ft_printf("mine : Je suis le %x", -1);
        printf("\n");
        printf("base : Je suis le %x", -9);
        printf("\n");
        ft_printf("mine : Je suis le %x", -9);
        printf("\n");
        printf("base : Je suis le %p", LONG_MIN);
        printf("\n");
        ft_printf("mine : Je suis le %p", LONG_MIN);
        printf("\n");
        printf("base : Je suis le %p", LONG_MAX);
        printf("\n");
        ft_printf("mine : Je suis le %p", LONG_MAX);
        printf("\n");
        printf("base : Je suis le %p", -ULONG_MAX);
        printf("\n");
        ft_printf("mine : Je suis le %p", -ULONG_MAX);
        printf("\n");
        printf("base : Je suis le %p", ULONG_MAX);
        printf("\n");
        ft_printf("mine : Je suis le %p", ULONG_MAX);
        printf("\n");
        printf("base : Je suis le %p", 0);
        printf("\n");
        ft_printf("mine : Je suis le %p", 0);
        printf("\n");
}
