/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamouad <alamouad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 01:44:50 by alamouad          #+#    #+#             */
/*   Updated: 2026/10/26 01:44:51 by alamouad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	nbr_len_dec_uns(unsigned int x)
{
	int	len;

	len = 1;
	while (x / 10 != 0)
	{
		x /= 10;
		len++;
	}
	return (len);
}

int	ft_convert(char format, va_list	*ag, int	*i)
{
	if (format == 'c')
		return (print_char(va_arg(*ag, int)));
	else if (format == '%')
	{
		write(1, "%", 1);
		return (1);
	}
	else if (format == 's')
		return (print_str(va_arg(*ag, char *)));
	else if (format == 'p')
		return (print_void(va_arg(*ag, void *)));
	else if (format == 'd' || format == 'i')
		return (print_dec(va_arg(*ag, int)));
	else if (format == 'u')
		return (print_uns(va_arg(*ag, unsigned int)));
	else if (format == 'x')
		return (print_num_hex(va_arg(*ag, unsigned int)));
	else if (format == 'X')
		return (print_num_hex_upper(va_arg(*ag, unsigned int)));
	else if (format == '\0')
		(*i)--;
	return (0);
}

int	ft_printf(const char	*format, ...)
{
	int		count;
	int		i;
	va_list	ag;

	i = 0;
	count = 0;
	va_start(ag, format);
	while (format[i])
	{
		if (format[i] != '%')
		{
			write(1, &format[i], 1);
			count++;
		}
		else
		{
			i++;
			count += ft_convert(format[i], &ag, &i);
		}
		i++;
	}
	va_end(ag);
	return (count);
}
