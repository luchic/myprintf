/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parcer.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 11:08:38 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/12 18:04:53 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PARCER_H
# define FT_PARCER_H
# include <stdarg.h>
# include <stddef.h>

typedef enum e_data
{
	NONE,
	CHAR,
	INT,
	UINT,
	LONG,
	ULONG,
	STR,
	PTR,
}	t_datatype;

typedef enum e_flags
{
	NO_FLAG = 0,
	FLAG_MINUS = 1 << 0, // '-'
	FLAG_ZERO = 1 << 1,  // '0'
	FLAG_DOT = 1 << 2,   // '.'
	FLAG_HASH = 1 << 3,  // '#'
	FLAG_PLUS = 1 << 4,  // '+'
	FLAG_SPACE = 1 << 5, // ' '
}	t_flags;

/**
 * @brief  This is structer that contain information about
 *     current formating symbol.
 */
typedef struct s_format
{
	// char			*format;
	// char			*curr_pos;
	// va_list			ap;
	t_datatype		type;
	char			format;
	int				precision;
	int				width;
	unsigned int	flags; // '-0.'   '# +' (Space to is a flag)
}	t_format;

/**
 * @brief  This function parses the format string and fills the
 *  t_format structure.
 * @param  format: Format of output string.
 * @param  cur: Pointer to the t_format structure to fill. 
 * @retval None
 */
size_t	ft_parcer(const char *format, t_format *cur);

#endif