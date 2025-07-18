/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parcer.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 11:08:38 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 16:02:14 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PARCER_H
# define FT_PARCER_H
# include <stdarg.h>
# include <stddef.h>

/**
 * @brief  Data type enum, that contains all possible
 *     data types for formating output string.
 */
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
}					t_datatype;

/**
 * @brief The enum, that contains all possible flags
 *     for formating output string.
 NO_FLAG 		= 0,
 FLAG_MINUS 	= 1 << 0, // '-'
 FLAG_ZERO		= 1 << 1, // '0'
 FLAG_DOT		= 1 << 2, // '.'
 FLAG_HASH 		= 1 << 3, // '#'
 FLAG_PLUS 		= 1 << 4, // '+'
 FLAG_SPACE 	= 1 << 5, // ' '
 * @retval None
 */
typedef enum e_flags
{
	NO_FLAG = 0,
	FLAG_MINUS = 1 << 0,
	FLAG_ZERO = 1 << 1,
	FLAG_DOT = 1 << 2,
	FLAG_HASH = 1 << 3,
	FLAG_PLUS = 1 << 4,
	FLAG_SPACE = 1 << 5,
}					t_flags;

/**
 * @brief  This is structer that contain information about
 *     current formating symbol.
 */
typedef struct s_format
{
	char			format;
	t_datatype		type;
	int				precision;
	int				width;
	unsigned int	flags;
}					t_format;

/**
 * @brief  This function parses the format string and fills the
 *  t_format structure.
 * @param  format: Format of output string.
 * @param  cur: Pointer to the t_format structure to fill.
 * @retval None
 */
size_t				ft_parcer(const char *format, t_format *cur);

#endif