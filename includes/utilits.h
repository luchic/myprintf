/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilits.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:43:36 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 15:54:17 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILITS_H
# define UTILITS_H

// ======== utilits.c ========
int				ft_fillspace(int size, char char_to_fill, int fd);
int				ft_getsize_unsigend(unsigned long num, int base);
int				ft_getsize_sigend(long num, int base);
unsigned int	ft_unsigend(int num);
int				ft_getsize_numformat(unsigned int unum, t_format *cur);

// ======== flag_tools.c ========
/**
 * @brief  Returns the data type for the given format character.
 * @param  c: Current character from the format string.
 * @retval Return the data type as an integer.
 */
int				ft_getdataype(char c);

/**
 * @brief  Returns the flag for the given character.
 * @param  c: Current character from the format string.
 * @retval Return the flag as an integer.
 */
int				ft_getflag(char c);

/**
 * @brief  Checks if the character is a valid flag.
 * @param  c: Character to check.
 * @retval 0 if not a flag, 1 if it is a flag.
 */
int				ft_isflag(char c);

/**
 * @brief  Check if the character is a valid type.
 * @param  c: Character to check.
 * @retval 0 if not a type, 1 if it is a type.
 */
int				ft_istype(char c);

/**
 * @brief  Check if the character is allowed in the format specifier string.
 * @param  c: Character to check.
 * @retval 0 if not allowed, 1 if it is allowed.
 */
int				ft_isallowed_char(char c);

#endif