/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 17:26:50 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 11:26:54 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printf_fd(va_list ap, const char *format, int fd)
{
	t_format	cur;
	int			res;
	int			tmp;

	res = 0;
	while (*format)
	{
		if (*format != '%')
		{
			if (ft_putchar_fd(*format, fd) == -1)
				return (-1);
			res++;
			format++;
			continue ;
		}
		format += ft_parcer(format, &cur);
		tmp = ft_print_format(&cur, ap, fd);
		if (tmp == -1)
			return (-1);
		res += tmp;
	}
	return (res);
}

int	ft_printf(const char *formant, ...)
{
	int		res;
	va_list	ap;

	va_start(ap, formant);
	res = ft_printf_fd(ap, formant, 1);
	va_end(ap);
	return (res);
}
