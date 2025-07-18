/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilits.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 15:43:36 by nluchini          #+#    #+#             */
/*   Updated: 2025/07/18 15:21:10 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILITS_H
# define UTILITS_H

int				ft_fillspace(int size, char char_to_fill, int fd);
int				ft_getsize_unsigend(unsigned long num, int base);
int				ft_getsize_sigend(long num, int base);
unsigned int	ft_unsigend(int num);
int				ft_getsize_numformat(unsigned int unum, t_format *cur);
#endif