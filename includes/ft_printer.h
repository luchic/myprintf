/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printer.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:50:25 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/20 12:37:25 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTER_H
# define FT_PRINTER_H

# include "ft_defs.h"
# include <stdarg.h>

int	ft_print_format(t_format *cur, va_list ap, int fd);
int	ft_print_int(va_list ap, t_format *cur, int fd);
int	ft_print_unit(va_list ap, t_format *cur, int fd);
int	print_str(va_list ap, t_format *cur, int fd);
int	ft_print_ptr(va_list ap, t_format *cur, int fd);

int	ft_size_ptr(void *ptr, t_format *cur);
int	ft_print_nullptr(void *ptr, int fd);
int	ft_puthex_fd(unsigned long num, int fd);

#endif