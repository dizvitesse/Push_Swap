/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_ft_putchar.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:45:52 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/27 16:29:38 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putchar(int c)
{
	unsigned char	d;

	d = (unsigned char)c;
	if (write(1, &d, 1) != 1)
		return (-1);
	return (1);
}
