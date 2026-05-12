/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jejeon <jejeon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 19:06:34 by jejeon            #+#    #+#             */
/*   Updated: 2025/04/19 15:15:48 by jejeon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	format(char c, va_list list)
{
	if (c == '%')
		return (write(1, "%", 1));
	else if (c == 'c')
	{
		ft_putchar_fd(va_arg(list, int), 1);
		return (1);
	}
	else if (c == 's')
		return (ft_str(va_arg(list, char *)));
	else if (c == 'p')
		return (ft_ptr(va_arg(list, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_int(va_arg(list, int)));
	else if (c == 'u')
		return (ft_unsigned(va_arg(list, unsigned int)));
	else if (c == 'x')
		return (ft_hex(va_arg(list, size_t), 0));
	else if (c == 'X')
		return (ft_hex(va_arg(list, size_t), 1));
	return (-1);
}

static int	ch_char(const char *str, size_t *i, va_list list, int *len)
{
	int	n;

	if (str[*i] == '%')
	{
		(*i)++;
		n = format(str[*i], list);
		if (n == -1)
			return (-1);
		*len += n;
	}
	else
	{
		n = write(1, &str[*i], 1);
		if (n == -1)
			return (-1);
		*len += n;
	}
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	size_t	i;
	int		n;
	int		len;

	i = 0;
	len = 0;
	if (!str)
		return (-1);
	va_start(list, str);
	while (str[i] != '\0')
	{
		n = ch_char(str, &i, list, &len);
		if (n == -1)
			return (-1);
		i++;
	}
	va_end(list);
	return (len);
}
