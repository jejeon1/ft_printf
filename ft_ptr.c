/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ptr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jejeon <jejeon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 16:49:48 by jejeon            #+#    #+#             */
/*   Updated: 2025/04/19 15:06:43 by jejeon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_nbrhex(unsigned long j)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (j >= 16)
		ft_nbrhex(j / 16);
	write(1, &hex[j % 16], 1);
}

int	ft_ptr(void *ptr)
{
	unsigned long	i;
	int				len;

	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	i = (unsigned long)ptr;
	len = write(1, "0x", 2);
	if (i == 0)
		len += write(1, "0", 1);
	else
	{
		ft_nbrhex(i);
		while (i)
		{
			i /= 16;
			len++;
		}
	}
	return (len);
}
