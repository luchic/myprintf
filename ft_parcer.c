/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parcer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 11:26:27 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/11 20:51:32 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include "ft_parcer.h"
/*

• %c Prints a single character.
• %s Prints a string (as defined by the common C convention).
• %p The void * pointer argument has to be printed in hexadecimal format.
• %d Prints a decimal (base 10) number.
• %i Prints an integer in base 10.
• %u Prints an unsigned decimal (base 10) number.
• %x Prints a number in hexadecimal (base 16) lowercase format.
• %X Prints a number in hexadecimal (base 16) uppercase format.
• %% Prints a percent sign. 

*/

static int get_dataype(char c)
{
	if (c == 'c')
		return (CHAR);
	else if (c == '%')
		return (NONE);
	else if (c == 's')
		return (STR);
	else if (c == 'p')
		return (PTR);
	else if (c == 'd' || c == 'i')
		return (INT);
	else if (c == 'u')
		return (UINT);
	else if (c == 'x' || c == 'X')
		return (UINT);
	return (NONE);
}

static int get_flag(char c)
{
	if (c == '-')
		return (FLAG_MINUS);
	else if (c == '0')
		return (FLAG_ZERO);
	else if (c == '.')
		return (FLAG_DOT);
	else if (c == '#')
		return (FLAG_HASH);
	else if (c == '+')
		return (FLAG_PLUS);
	else if (c == ' ')
		return (FLAG_SPACE);
	return (NO_FLAG);
}

static int	is_flag(char c)
{
	return (c == '-' || c == '0' || c == '.'
		|| c == '#' || c == '+' || c == ' ');
}

static int	__is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

static int	is_type(char c)
{
	return (c == 'c' || c == 's' || c == 'p' || c == 'd'
		|| c == 'i' || c == 'u' || c == 'x' || c == 'X' || c == '%');
}

static void	check_combination(char c, t_format *cur)
{
	return ;
}

static size_t	set_none(t_format *cur)
{
	cur->type = NONE;
	cur->width = 0;
	cur->flags = NO_FLAG;
	return (1);
}

static void	percent_sign(t_format *cur)
{
	cur->format = '%';
	cur->width = 1;
	cur->type = CHAR;
	cur->flags = NO_FLAG;
}

static void	parce_char(t_format *cur)
{
	cur->width = 1;
	cur->type = NONE;
}

static size_t	non_bonus_parser(const char *format, t_format *cur)
{
	size_t	i;

	i = 0;
	if (!format[i] || !format[i + 1])
		return (0);
	if (format[i] != '%')
		return (set_none(cur));
	i++;
	cur->type = get_dataype(format[i]);
	cur->flags = get_flag(format[i]);
	cur->width = 0;
	cur->format = format[i];
	return (2);
}


static size_t	__parces(const char *format, t_format *cur,
	size_t (*parcer) (const char *format, t_format *cur))
{
	return (parcer(format, cur));
}

size_t	ft_parcer(const char *format, t_format *cur)
{
	return (__parces(format, cur, non_bonus_parser));
}