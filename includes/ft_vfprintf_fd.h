/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vfprintf_fd.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:14:40 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 18:15:10 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_VFPRINTF_FD_H
# define FT_VFPRINTF_FD_H

# include <stdarg.h>

int	ft_vfprintf_fd(va_list ap, const char *format, int fd);

#endif