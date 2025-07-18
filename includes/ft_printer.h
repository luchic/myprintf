/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printer.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:50:25 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/17 11:02:27 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTER_H
# define FT_PRINTER_H

# include "ft_parcer.h"

# if defined (__linux__)
#  define PTRNULL "(nil)"
#  define NPTRSIZE 5
# elif defined (__APPLE__)
#  define PTRNULL "0x0"
#  define NPTRSIZE 3
# endif

int	ft_print_format(t_format *cur, va_list ap, int fd);
int	ft_print_int(va_list ap, t_format *cur, int fd);
int	ft_print_unit(va_list ap, t_format *cur, int fd);
int	print_str(va_list ap, t_format *cur, int fd);
int	ft_print_ptr(va_list ap, t_format *cur, int fd);

#endif