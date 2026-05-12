/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jejeon <jejeon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 17:35:52 by jejeon            #+#    #+#             */
/*   Updated: 2025/04/16 18:04:35 by jejeon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	ft_hex(unsigned int n, int hex_case);
int	ft_unsigned(unsigned int n);
int	ft_str(char const *str);
int	ft_ptr(void *ptr);
int	ft_int(int n);

#endif