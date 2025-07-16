/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilits.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:44:21 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/16 15:50:12 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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

// TODO: Change function name. Cose base is confusing with that name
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
