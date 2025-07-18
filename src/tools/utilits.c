/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilits.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:44:21 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 15:21:09 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_parcer.h"

int	ft_fillspace(int size, char char_to_fill, int fd)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (ft_putchar_fd(char_to_fill, fd) == -1)
			return (-1);
		i++;
	}
	return (ft_max(size, 0));
}

int	ft_getsize_unsigend(unsigned long num, int base)
{
	int	res;

	res = 0;
	if (base <= 1)
		return (0);
	if (num == 0)
		return (1);
	while (num > 0)
	{
		num /= base;
		res++;
	}
	return (res);
}

int	ft_getsize_sigend(long num, int base)
{
	unsigned long	unum;

	unum = num;
	if (num < 0)
	{
		unum = (unsigned long)(-(num + 1) + 1);
		return (ft_getsize_unsigend(unum, base) + 1);
	}
	return (ft_getsize_unsigend(unum, base));
}

unsigned int	ft_unsigend(int num)
{
	if (num >= 0)
		return ((unsigned int)num);
	return ((unsigned int)(-(num + 1) + 1));
}

int	ft_getsize_numformat(unsigned int unum, t_format *cur)
{
	if (cur->format == 'x' || cur->format == 'X')
		return (ft_getsize_unsigend(unum, 16));
	else
		return (ft_getsize_unsigend(unum, 10));
}
