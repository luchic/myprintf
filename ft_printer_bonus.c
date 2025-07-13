/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printer_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 16:23:26 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/13 21:56:59 by nluchini         ###   ########.fr       */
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
static int ft_min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

static int ft_max(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}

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

	c = (char) va_arg(ap, int);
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

/*
 TODO: If i hav '.' flag and precision == 0????
* */

int	print_string_in_prec(t_format *cur, char *str, int fd)
{
	int	res;
	int	str_len;

	res = 0;
	if (cur->flags & FLAG_DOT)
		str_len = ft_min(cur->precision, (int)ft_strlen(str));
	else
		str_len = (int)ft_strlen(str);
	if (cur->width == 0)
		return (ft_putnstr_fd(str, str_len, fd));
	if (cur->flags & FLAG_MINUS)
	{
		if (ft_putnstr_fd(str, str_len, fd) == -1)
			return (-1);
		if (fill_whitespace(cur->width - str_len, ' ', fd) == -1)
			return (-1);
	}
	else
	{
		if (fill_whitespace(cur->width - str_len, ' ', fd) == -1)
			return (-1);
		if (ft_putnstr_fd(str, str_len, fd) == -1)
			return (-1);
	}
	return (ft_max(str_len, cur->width));
}

static int	print_str(va_list ap, t_format *cur, int fd)
{
	char	*str;

	str = va_arg(ap, char *);
	if (!str)
		str = "(null)";
	return (print_string_in_prec(cur, str, fd));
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

static int	get_len_num_base(unsigned long num, int base)
{
	int res;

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

static int	get_neglennum_base(long num, int base)
{
	int res;

	res = 0;
	if (base <= 1)
		return (0);
	if (num == 0)
		return (1);
	if (num < 0)
	{
		res++;
		num *= -1;
	}
	while (num > 0)
	{
		num /= base;
		res++;
	}
	return (res);
}

static int	print_ptr_width(void *ptr, t_format *cur, int fd)
{
	int len_p;

	len_p = get_len_num_base((unsigned long)ptr, 16) + 2;
	if (cur->flags & FLAG_MINUS)
	{
		if (print_ptr(ptr, fd) == -1)
			return (-1);
		if (fill_whitespace(cur->width - len_p, ' ', fd) == -1)
			return (-1);
	}
	else
	{
		if (fill_whitespace(cur->width - len_p, ' ', fd) == -1)
			return (-1);
		if (print_ptr(ptr, fd) == -1)
			return (-1);
	}
	return (ft_max(len_p, cur->width));
}
static int	ft_print_ptr(va_list ap, t_format *cur, int fd)
{
	void	*ptr;
	int		len;

	ptr = va_arg(ap, void *);
	if (!ptr)
	{
		if (cur->flags & FLAG_MINUS)
		{
			if (ft_putstr_fd("0x0", fd) == -1)
				return (-1);
			if (fill_whitespace(cur->width - 3, ' ', fd) == -1)
				return (-1);
		}
		else
		{
			if (fill_whitespace(cur->width - 3, ' ', fd) == -1)
				return (-1);
			if (ft_putstr_fd("0x0", fd) == -1)
				return (-1);
		}
		return (ft_max(3, cur->width));
	}
	return (print_ptr_width(ptr, cur, fd));
}

static int ft_print_int_width(long num, t_format *cur, int fd)
{
	int		len;
	int		len_n;
	char	fill;
	int		len_fill;

	fill = ' ';
	len_n = get_neglennum_base(num, 10);
	len_fill = cur->width;
	if (cur->flags & (FLAG_DOT | FLAG_ZERO))
	{
		fill = '0';
		if(cur->flags & FLAG_DOT)
			len_fill = cur->precision;
		if(cur->flags & FLAG_DOT && num < 0)
			len_fill++;
		if (num < 0)
		{
			num *= -1;
			if (ft_putchar_fd('-', fd) == -1)
				return (-1);
		}
	}
	if (cur->flags & FLAG_MINUS)
	{
		if (ft_putlnbr_fd(num, fd) == -1)
			return (-1);
		if (fill_whitespace(len_fill - len_n, fill, fd) == -1)
			return (-1);
	}
	else
	{
		if (fill_whitespace(len_fill - len_n, fill, fd) == -1)
			return (-1);
		if (ft_putlnbr_fd(num, fd) == -1)
			return (-1);
	}
	return (ft_max(len_n, len_fill));
}

static int ft_print_int(va_list ap, t_format *cur, int fd)
{
	int	num;
	int	res;

	num = va_arg(ap, int);
	if (cur->flags & FLAG_PLUS && num >= 0)
	{
		if (ft_putchar_fd('+', fd) == -1)
			return (-1);
		res = ft_print_int_width(num, cur, fd);
		if (res == -1)
			return (-1);
		return (res + 1);
	}
	return (ft_print_int_width(num, cur, fd));
}

static int print_hex_ptr(unsigned long num, t_format *cur, int fd)
{
	int adder;
	int res;
	char *prefix;
	
	adder = 0;
	if(cur->flags & FLAG_HASH && num)
	{
		if(cur->format == 'x')
			prefix = "0x";
		else
			prefix = "0X";
		if(ft_putstr_fd(prefix, fd) == -1)
			return (-1);
		adder = 2;
	}
	if (cur->format == 'x')
	{
		res = print_long_hex((unsigned long)num, fd, 0);
		if (res == -1)
			return (-1);
		return (res + adder);
	}
	else if (cur->format == 'X')
	{
		res = print_long_hex((unsigned long)num, fd, 1);
		if (res == -1)
			return (-1);
		return (res + adder);
	}
	return (-1);
}

static int _ft_print_unit(unsigned long	num, t_format *cur, int fd)
{
	if (cur->format == 'x' || cur->format == 'X')
		return (print_hex_ptr(num, cur, fd));
	else if (cur->format == 'u')
		return (ft_putnbr_base_fd(((unsigned long)num), "0123456789", fd));
	return (-1);
}
// TODO: Now don't work mandatory part.
static int ft_print_unit(va_list ap, t_format *cur, int fd)
{
	int len_u;
	unsigned long	num;
	char fill;
	int len_fill;

	fill = ' ';
	if (cur->flags & (FLAG_DOT | FLAG_ZERO))
		fill = '0';
	num = va_arg(ap, unsigned long) & 0xFFFFFFFF;
	if (cur->format == 'x' || cur->format == 'X')
		len_u = get_len_num_base(num, 16);
	else
		len_u = get_len_num_base(num, 10);
	if (cur->flags & FLAG_HASH && num)
		len_u += 2;
	if (cur->flags & FLAG_DOT)
		len_fill = cur->precision;
	else
		len_fill = cur->width;
	if (cur->flags & FLAG_MINUS)
	{
		if (_ft_print_unit(num, cur, fd) == -1)
			return (-1);
		if (fill_whitespace(len_fill - len_u, fill, fd) == -1)
			return (-1);
	}
	else
	{
		if (fill_whitespace(len_fill - len_u, fill, fd) == -1)
			return (-1);
		if (_ft_print_unit(num, cur, fd) == -1)
			return (-1);
	}
	return (ft_max(len_u, ft_max(cur->precision, cur->width)));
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
static int	print_wrong_format(t_format *cur, int fd)
{
	return (0);
}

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

int ft_print_format(t_format *cur, va_list ap, int fd)
{
	if (!cur || !ap)
		return (-1);
	return (print_format(cur, ap, fd)); // Placeholder return value
} 