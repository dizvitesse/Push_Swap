/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_ft_puthex.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:47:01 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/27 15:59:23 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
int	ft_puthex(unsigned long n, const char *base)
{
	int	chars;
	int	tmp;

	chars = 0;
	if (n >= 16)
	{
		tmp = ft_puthex(n / 16, base);
		if (tmp == -1)
			return (-1);
		chars += tmp;
	}
	if (ft_putchar(base[n % 16]) == -1)
		return (-1);
	return (chars + 1);
}
