/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamouad <alamouad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 01:44:54 by alamouad          #+#    #+#             */
/*   Updated: 2026/10/26 01:44:55 by alamouad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_void(void	*p)
{
	unsigned long	adr;
	char			*hex;
	char			c[19];
	int				i;

	if (p == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	i = 0;
	hex = "0123456789abcdef";
	adr = (unsigned long)p;
	i = nbr_len(adr);
	write(1, "0x", 2);
	c[i] = '\0';
	i--;
	while (i >= 0)
	{
		c[i] = hex[adr % 16];
		i--;
		adr /= 16;
	}
	write(1, c, ft_strlen(c));
	return (ft_strlen(c) + 2);
}

int	print_uns(unsigned int x)
{
	ft_putnbr_uns(x);
	return (nbr_len_dec_uns(x));
}

int	print_dec(int x)
{
	ft_putnbr_fd(x, 1);
	return (nbr_len_dec(x));
}

int	print_num_hex(unsigned int adr)
{
	int		i;
	int		len;
	char	c[19];
	char	*hex;

	hex = "0123456789abcdef";
	len = nbr_len(adr);
	i = 0;
	c[len] = '\0';
	i = len - 1;
	while (i >= 0)
	{
		c[i] = hex[adr % 16];
		i--;
		adr /= 16;
	}
	write(1, c, ft_strlen(c));
	return (len);
}

int	print_num_hex_upper(unsigned int adr)
{
	int		i;
	int		len;
	char	c[19];
	char	*hex;

	hex = "0123456789ABCDEF";
	len = nbr_len(adr);
	i = 0;
	c[len] = '\0';
	i = len - 1;
	while (i >= 0)
	{
		c[i] = hex[adr % 16];
		i--;
		adr /= 16;
	}
	write(1, c, ft_strlen(c));
	return (len);
}
