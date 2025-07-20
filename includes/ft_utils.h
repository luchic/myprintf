/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:43:36 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/20 11:56:29 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_UTILS_H
# define FT_UTILS_H

# include <stddef.h>
# include "ft_defs.h"

// ======== ft_utils.c ========
int				ft_fillspace(int size, char char_to_fill, int fd);
int				ft_getsize_unsigned(unsigned long num, int base);
int				ft_getsize_signed(long num, int base);
unsigned int	ft_unsigned(int num);
int				ft_getsize_numformat(unsigned int unum, t_format *cur);

// ======== ft_flag_tools.c ========
/**
 * @brief  Returns the data type for the given format character.
 * @param  c: Current character from the format string.
 * @retval Return the data type as an integer.
 */
int				ft_get_datatype(char c);

/**
 * @brief  Returns the flag for the given character.
 * @param  c: Current character from the format string.
 * @retval Return the flag as an integer.
 */
int				ft_get_flag(char c);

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
int				ft_is_valid_char(char c);

// ======== ft_flag_setuper.c ========
/**
 * @brief  Set the current format to NONE.
 * @note   This function sets the t_format structure to a state
 *         where no specific format is defined. It resets the type,
 *         width, and flags to their default values.
 * @param  cur: Current format structure to be set.
 * @retval  Returns the size of the format set, which is always 1 for NONE.
 */
size_t			ft_set_none(t_format *cur);

/**
 * @brief  Reset the current format structure.
 * @note   This function resets the t_format structure to its initial state,
 *         clearing all flags, format type, width, and precision.
 * @param  cur: Current format structure to be reset.
 */
void			ft_reset(t_format *cur);

/**
 * @brief  Check and adjust the current format structure.
 * @note   This function checks the flags and type of the t_format structure
 *         and adjusts them according to specific rules, such as removing
 *         conflicting flags.
 * @param  cur: Current format structure to be checked.
 */
void			ft_validate_format(t_format *cur);

/**
 * @brief  Set the type of the current format structure.
 * @note   This function sets the type and format character in the t_format
 *         structure based on the provided character. It also calls check_format
 *         to ensure the format is valid.
 * @param  c: Character representing the type to be set.
 * @param  cur: Current format structure to be updated.
 */
void			ft_set_type(char c, t_format *cur);

// ======== ft_ptr_tools.c ========

int				ft_size_ptr(void *ptr, t_format *cur);

int				ft_print_nullptr(void *ptr, int fd);

int				ft_puthex_fd(unsigned long num, int fd);

// ======== ft_ptr_check.c ========

void			ft_null_check(void *ptr, t_format *cur);

// ======== ft_flag_setuper.c ========
/**
 * @brief  Set the current format to NONE.
 * @note   This function sets the t_format structure to a state
 *         where no specific format is defined. It resets the type,
 *         width, and flags to their default values.
 * @param  cur: Current format structure to be set.
 * @retval  Returns the size of the format set, which is always 1 for NONE.
 */
size_t			ft_set_none(t_format *cur);

/**
 * @brief  Reset the current format structure.
 * @note   This function resets the t_format structure to its initial state,
 *         clearing all flags, format type, width, and precision.
 * @param  cur: Current format structure to be reset.
 */
void			ft_reset(t_format *cur);

/**
 * @brief  Check and adjust the current format structure.
 * @note   This function checks the flags and type of the t_format structure
 *         and adjusts them according to specific rules, such as removing
 *         conflicting flags.
 * @param  cur: Current format structure to be checked.
 */
void			ft_validate_format(t_format *cur);

/**
 * @brief  Set the type of the current format structure.
 * @note   This function sets the type and format character in the t_format
 *         structure based on the provided character. It also calls check_format
 *         to ensure the format is valid.
 * @param  c: Character representing the type to be set.
 * @param  cur: Current format structure to be updated.
 */
void			ft_set_type(char c, t_format *cur);

#endif