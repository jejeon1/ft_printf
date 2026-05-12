/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jejeon <jejeon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 16:49:42 by jejeon            #+#    #+#             */
/*   Updated: 2025/04/16 18:26:46 by jejeon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hex(unsigned int n, int hex_case)
{
	char	*hex;
	int		len;

	if (hex_case == 1)
		hex = "0123456789ABCDEF";
	else
		hex = "0123456789abcdef";
	len = 0;
	if (n >= 16)
		len += ft_hex(n / 16, hex_case);
	write(1, &hex[n % 16], 1);
	return (len + 1);
}
