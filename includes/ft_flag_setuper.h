/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag_setuper.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 15:57:03 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 16:07:23 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_FLAG_SETUPER_H
# define FT_FLAG_SETUPER_H

# include "ft_parcer.h"

/**
 * @brief  Set the current format to NONE.
 * @note   This function sets the t_format structure to a state
 *         where no specific format is defined. It resets the type,
 *         width, and flags to their default values.
 * @param  cur: Current format structure to be set. 
 * @retval  Returns the size of the format set, which is always 1 for NONE.
 */
size_t	ft_set_none(t_format *cur);

/**
 * @brief  Reset the current format structure.
 * @note   This function resets the t_format structure to its initial state,
 *         clearing all flags, format type, width, and precision.
 * @param  cur: Current format structure to be reset.
 */
void	ft_reset(t_format *cur);

/**
 * @brief  Check and adjust the current format structure.
 * @note   This function checks the flags and type of the t_format structure
 *         and adjusts them according to specific rules, such as removing
 *         conflicting flags.
 * @param  cur: Current format structure to be checked.
 */
void	ft_check_format(t_format *cur);

/**
 * @brief  Set the type of the current format structure.
 * @note   This function sets the type and format character in the t_format
 *         structure based on the provided character. It also calls check_format
 *         to ensure the format is valid.
 * @param  c: Character representing the type to be set.
 * @param  cur: Current format structure to be updated.
 */
void	ft_set_type(char c, t_format *cur);

#endif