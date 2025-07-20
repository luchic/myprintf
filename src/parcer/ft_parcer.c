/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parcer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 16:23:22 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/20 11:32:15 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_flag_setuper.h"
#include "ft_parcer.h"
#include "libft.h"
#include "ft_utils.h"

static size_t	skip_digit(const char *format, t_format *cur)
{
	int		num;
	size_t	i;

	num = ft_atoi(format);
	if (*(format - 1) == '.')
		cur->precision = num;
	else if (*(format - 1) != '%' && *(format - 2) == '.' && *(format
			- 1) == '0')
		cur->precision = num;
	else
		cur->width = num;
	i = 0;
	while (ft_isdigit(format[i]))
		i++;
	return (i);
}

static size_t	bonus_parser(const char *format, t_format *cur)
{
	size_t	i;
	char	c;

	i = 0;
	if (!format[i] || !format[i + 1])
		return (0);
	if (format[i] != '%')
		return (ft_set_none(cur));
	ft_reset(cur);
	i++;
	while (ft_isallowed_char(format[i]))
	{
		c = format[i];
		if (ft_istype(c))
			return (ft_set_type(c, cur), i + 1);
		else if (ft_isflag(c))
			cur->flags |= ft_getflag(c);
		else if (ft_isdigit(c))
			i += skip_digit(&format[i], cur) - 1;
		i++;
	}
	ft_check_format(cur);
	return (i);
}

size_t	ft_parcer(const char *format, t_format *cur)
{
	return (bonus_parser(format, cur));
}
