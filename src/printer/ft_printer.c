/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 16:23:26 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 16:31:57 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printer.h"
#include "libft.h"
#include "utilits.h"
#include <unistd.h>

static int	fill_whitespace(int num, char char_to_fill, int fd)
{
	int	i;

	i = 0;
	while (i < num)
	{
		if (ft_putchar_fd(char_to_fill, fd) == -1)
			return (-1);
		i++;
	}
	return (ft_max(num, 0));
}

static int	print_char(va_list ap, t_format *cur, int fd)
{
	char	c;

	c = (char)va_arg(ap, int);
	if (cur->width == 0)
		return (ft_putchar_fd(c, fd));
	if (cur->flags & FLAG_MINUS)
	{
		if (ft_putchar_fd(c, fd) == -1)
			return (-1);
		if (fill_whitespace(cur->width - 1, ' ', fd) == -1)
			return (-1);
	}
	else
	{
		if (fill_whitespace(cur->width - 1, ' ', fd) == -1)
			return (-1);
		if (ft_putchar_fd(c, fd) == -1)
			return (-1);
	}
	return (cur->width);
}

// TODO: Check on dot flag
static int	ft_print_percent(t_format *cur, int fd)
{
	if (!(cur->flags & FLAG_MINUS))
	{
		if (ft_fillspace(cur->width - 1, ' ', fd) == -1)
			return (-1);
	}
	if (ft_putchar_fd('%', fd) == -1)
		return (-1);
	if (cur->flags & FLAG_MINUS)
		if (ft_fillspace(cur->width - 1, ' ', fd) == -1)
			return (-1);
	return (ft_max(cur->width, 1));
}

/**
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

static int	print_format(t_format *cur, va_list ap, int fd)
{
	if (cur->type == CHAR)
		return (print_char(ap, cur, fd));
	else if (cur->type == STR)
		return (print_str(ap, cur, fd));
	else if (cur->type == PTR)
		return (ft_print_ptr(ap, cur, fd));
	else if (cur->type == INT)
		return (ft_print_int(ap, cur, fd));
	else if (cur->type == UINT)
		return (ft_print_unit(ap, cur, fd));
	else if (cur->type == NONE && cur->format == '%')
		return (ft_print_percent(cur, fd));
	return (-1);
}

int	ft_print_format(t_format *cur, va_list ap, int fd)
{
	if (!cur || !ap)
		return (-1);
	return (print_format(cur, ap, fd));
}
