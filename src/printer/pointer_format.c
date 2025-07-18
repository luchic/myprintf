/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pointer_format.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 10:32:28 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 11:32:19 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_parcer.h"
#include "ft_printer.h"
#include "utilits.h"
#include "libft.h"

static int	print_long_hex(unsigned long hum, int fd, int is_upper)
{
	if (is_upper)
		return (ft_putulnbr_base_fd(hum, "0123456789ABCDEF", fd));
	else
		return (ft_putulnbr_base_fd(hum, "0123456789abcdef", fd));
}

# if defined (__linux__)
static void ft_null_check(void *ptr, t_format *cur)
{	
	if (!ptr)
	{
		if(cur->flags & FLAG_DOT)
			cur->precision = 0;
		cur->flags &= ~(FLAG_SPACE | FLAG_PLUS | FLAG_ZERO | FLAG_DOT);
		// cur->width = ft_max(cur->precision, cur->width);
	}
}

static int	ft_size_ptr(void *ptr, t_format *cur)
{
	int	size;
	int	nsize;
	int fl;

	size = 0;
	if (!ptr)
		return (NPTRSIZE);
	fl = cur->flags;
	if (!(fl & FLAG_MINUS) && (fl & (FLAG_PLUS | FLAG_SPACE)))
		size++;
	nsize = ft_getsize_unsigend((unsigned long)ptr, 16);
	size += ft_max(nsize, cur->precision) + 2;
	return (size);
	
}

static int ft_print_nullptr(void *ptr, int fd)
{
	if(!ptr)
		return (ft_putstr_fd(PTRNULL, fd));
	return (0);
}

# elif defined (__APPLE__)
static void ft_null_check(void *ptr, t_format *cur)
{
	(void) ptr;
	(void) cur;
}

static int	ft_size_ptr(void *ptr, t_format *cur)
{
	int	size;
	int	nsize;

	size = 0;
	nsize = ft_getsize_unsigend((unsigned long)ptr, 16);
	size += (ft_max(nsize, cur->precision) + 2);
	return (size);
}

static int ft_print_nullptr(void *ptr, int fd)
{
	(void) ptr;
	(void) fd;
	return (0);
}

# endif

static int print_ptr_zero_flags(void *ptr, int len_p, t_format *cur, int fd)
{
	if (ft_putstr_fd("0x", fd) == -1)
		return (-1);	
	if (cur->flags & FLAG_DOT)
	{
		if (ptr == 0 && cur->precision == 0)
			return (2);
		if (ft_fillspace(cur->precision - len_p, '0', fd) == -1)
			return (-1);
		if (print_long_hex((unsigned long)ptr, fd, 0) == -1)
			return (-1);
	} 
	else if ((cur->flags & FLAG_ZERO) && !(cur->flags & FLAG_MINUS))
	{
		if (ft_fillspace(cur->width - len_p, '0', fd) == -1)
			return (-1);
		if (print_long_hex((unsigned long)ptr, fd, 0) == -1)
			return (-1);
	}
	else
		if (print_long_hex((unsigned long)ptr, fd, 0) == -1)
			return (-1);
	return (ft_max(len_p, cur->precision) + 2);
}

static int	print_ptr_zero(void *ptr, t_format *cur, int fd)
{
	int	len_p;
	int add;
	len_p = ft_getsize_unsigend((unsigned long)ptr, 16);

	add = 0;
	if (cur->flags & (FLAG_PLUS | FLAG_SPACE))
		add = 1;
	if ((cur->flags & FLAG_ZERO) && !(cur->flags & FLAG_MINUS))
	{	
		len_p += add + 2;
	}
	return (print_ptr_zero_flags(ptr, len_p, cur, fd));
}

int ft_print_ptr_sign(void *ptr, t_format *cur, int fd)
{
	int sign_add;
	int res;

	sign_add = 0;
	if(cur->flags & FLAG_PLUS)
	{
		if(ft_putchar_fd('+', fd) == -1)
			return(-1);
		sign_add++;
	}
	else if (cur->flags & FLAG_SPACE)
	{
		if(ft_putchar_fd(' ', fd) == -1)
			return (-1);
		sign_add++;
	}
	res = print_ptr_zero(ptr, cur, fd);
	if (res == -1)
		return (-1);
	return res + sign_add;
}

int ft_print_ptr(va_list ap, t_format *cur, int fd)
{
	void *ptr;
	int fl;
	int res;

	ptr = va_arg(ap, void *);
	ft_null_check(ptr, cur);
	fl = cur->flags;
	res = ft_size_ptr(ptr, cur);
	if (!(fl & FLAG_MINUS) && (!(fl & FLAG_ZERO) || (fl & FLAG_DOT)))
	{
		if(ft_fillspace(cur->width - res, ' ', fd) == -1)
			return (-1);
	}
	res = ft_print_nullptr(ptr, fd);
	if(!res)
		res = ft_print_ptr_sign(ptr, cur, fd);
	if (res == -1)
		return (-1);
	if ((fl & FLAG_MINUS) && (ft_fillspace(cur->width - res, ' ', fd) == -1))
		return (-1);
	return (ft_max(cur->width, res));
}
