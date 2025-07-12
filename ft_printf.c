/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 17:26:50 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/12 16:17:05 by nluchini         ###   ########.fr       */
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

/* 
void ft_print_aplist(va_list ap)
{
	printf("=============== AP List ==============\n");
	printf("Address: %p\n", ap->overflow_arg_area);
	printf("Address: %p\n", ap->reg_save_area);
	printf("FP Offset: %u\n", ap->fp_offset);
	printf("GP Offset: %u\n", ap->gp_offset);
}

int ft_printf(const char *format, ...)
{
	FILE *fp = fopen("output.txt", "w");
	
	va_list ap;
	
	va_start(ap, format);

	
	ft_print_aplist(ap);
	va_arg(ap, long);
	ft_print_aplist(ap);
	va_arg(ap, long);
	ft_print_aplist(ap);
	va_arg(ap, long);
	ft_print_aplist(ap);
	va_arg(ap, long);
	ft_print_aplist(ap);
	va_arg(ap, long);
	ft_print_aplist(ap);

	va_end(ap);
	return (0);
} */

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

// #include <stdio.h>
// int main()
// {
// 	int	a = -2;
// 	int	b = 1;
// 	int	x = 0x1234abcd;

// 	ft_printf("Hello %s! Your score is %d%%.\n", "World", 100);
// 	ft_printf("222 %s! %% %u %x\n", NULL, a, b);
// 	ft_printf("Character: %c\n", 'A');
// 	ft_printf("String: %s\n", "Hello, World!");
// 	ft_printf("Pointer: %p\n", (void *)&a);
// 	ft_printf("Decimal: %d\n", a);
// 	ft_printf("Integer: %i\n", a);
// 	ft_printf("Unsigned: %u\n", (unsigned int)a);
// 	ft_printf("Hexadecimal (lowercase): %x\n", x);
// 	ft_printf("Hexadecimal (uppercase): %X\n", x);
// 	ft_printf("Percent sign: %%\n");
// 	return (0);
// }