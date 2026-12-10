/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamouad <alamouad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 01:44:56 by alamouad          #+#    #+#             */
/*   Updated: 2026/10/26 01:44:57 by alamouad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_uns(unsigned int x)
{
	char	c;

	if (x < 10)
	{
		c = x + '0';
		write(1, &c, 1);
		return ;
	}
	ft_putnbr_uns(x / 10);
	c = x % 10 + '0';
	write(1, &c, 1);
	return ;
}

int	nbr_len(unsigned long adr)
{
	int	len;

	len = 1;
	while (adr / 16 != 0)
	{
		adr /= 16;
		len++;
	}
	return (len);
}

int	nbr_len_dec(int adr)
{
	int	len;

	len = 1;
	while (adr / 10 != 0)
	{
		adr /= 10;
		len++;
	}
	if (adr >= 0)
		return (len);
	else
		return (len + 1);
}

int	print_char(int c)
{
	unsigned char	l;

	l = c;
	write(1, &l, 1);
	return (1);
}

int	print_str(char	*str)
{
	int	i;

	i = 0;
	if (str == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return (ft_strlen(str));
}
