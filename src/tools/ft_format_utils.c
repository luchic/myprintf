/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 11:58:24 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/20 12:24:00 by nluchini         ###   ########.fr       */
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
