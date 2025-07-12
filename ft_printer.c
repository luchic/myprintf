/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 14:06:55 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/12 16:14:24 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_parcer.h"
#include "./libft/libft.h"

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

static int	print_char(va_list ap, int fd)
{
	char	c;

	c = (char) va_arg(ap, int);
	return (ft_putchar_fd(c, fd));
}

static int	print_str(va_list ap, int fd)
{
	char	*str;

	str = va_arg(ap, char *);
	if (!str)
		str = "(null)";
	return (ft_putstr_fd(str, fd));
}

// ========= print_base===========
static int	is_not_ok(char *s)
{
	int	i;
	int	j;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '-' || s[i] == '+')
			return (1);
		j = i + 1;
		while (s[j] != '\0')
		{
			if (s[i] == s[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

static int	print_base_fd(unsigned long nbr, int base, char *base_tabel, int fd)
{
	char	out;
	int		res;

	if (nbr / base == 0)
		return (write(fd, &base_tabel[nbr], 1));
	out = base_tabel[nbr % base];
	nbr = nbr / base;
	res = print_base_fd(nbr, base, base_tabel, fd);
	if (res == -1)
		return (-1);
	if (write(fd, &out, 1) == -1)
		return (-1);
	return (res + 1);
}

static int	ft_putnbr_base_fd(unsigned long nbr, char *base, int fd)
{
	int		len_base;

	len_base = ft_strlen(base);
	if (is_not_ok(base) || len_base <= 1)
		return (-1);

	if (nbr == 0)
		return (write(fd, "0", 1));
	return (print_base_fd(nbr, len_base, base, fd));
}
// ====================

static int print_long_hex(unsigned long hum, int fd, int is_upper)
{
	if(is_upper)
		return (ft_putnbr_base_fd(hum, "0123456789ABCDEF", fd));
	else
		return (ft_putnbr_base_fd(hum, "0123456789abcdef", fd));
}


static int print_ptr(void *ptr, int fd)
 {
	int	res;

	res = 0;
	if (ft_putstr_fd("0x", 1) == -1)
		return (-1);
	res += 2;
	return (print_long_hex((unsigned long)ptr, fd, 0) + res);
}

static int	ft_print_ptr(va_list ap, int fd)
{
	void	*ptr;
	int		len;

	ptr = va_arg(ap, void *);
	if (!ptr)
		return (ft_putstr_fd("0x0", 1));
	return (print_ptr(ptr, 1));
}

static int ft_print_int(va_list ap, int fd)
{
	int	num;

	num = va_arg(ap, int);
	return (ft_putnbr_fd(num, fd));
}

static int ft_print_unit(va_list ap, t_format *cur, int fd)
{
	unsigned long	num;

	num = va_arg(ap, unsigned long);
	if (cur->format == 'x')
		return (print_long_hex((unsigned long)num & 0xFFFFFFFF, fd, 0));
	else if (cur->format == 'X')
		return (print_long_hex((unsigned long)num & 0xFFFFFFFF, fd, 1));
	else if (cur->format == 'u')
		return (ft_putnbr_base_fd(((unsigned long)num) & 0xFFFFFFFF,
				"0123456789", fd));
	return (-1);
}

static int ft_print_percent(t_format *cur, int fd)
{
	return (ft_putchar_fd('%', fd));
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
		return (print_char(ap, fd));
	else if (cur->type == STR)
		return (print_str(ap, fd));
	else if (cur->type == PTR)
		return (ft_print_ptr(ap, fd));
	else if (cur->type == INT)
		return (ft_print_int(ap, fd));
	else if (cur->type == UINT)
		return (ft_print_unit(ap, cur, fd));
	else if (cur->type == NONE && cur->format == '%')
		return (ft_print_percent(cur, fd));
	return (-1);
}

int ft_print_format(t_format *cur, va_list ap, int fd)
{
	if (!cur || !ap)
		return (-1);
	return (print_format(cur, ap, fd)); // Placeholder return value
} 