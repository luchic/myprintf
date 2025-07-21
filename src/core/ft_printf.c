/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 17:26:50 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/21 09:56:21 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *formant, ...)
{
	int		res;
	va_list	ap;

	va_start(ap, formant);
	res = ft_vfprintf_fd(ap, formant, 1);
	va_end(ap);
	return (res);
}
