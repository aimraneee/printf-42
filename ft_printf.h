/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alamouad <alamouad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 01:44:59 by alamouad          #+#    #+#             */
/*   Updated: 2026/10/26 01:45:00 by alamouad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int		print_void(void	*p);
int		print_uns(unsigned int x);
int		print_dec(int x);
int		print_num_hex(unsigned int x);
int		print_num_hex_upper(unsigned int x);
void	ft_putnbr_uns(unsigned int x);
int		nbr_len(unsigned long adr);
int		nbr_len_dec(int adr);
int		print_char(int c);
int		print_str(char	*str);
int		ft_printf(const char	*format, ...);
int		ft_convert(char format, va_list	*ag, int	*i);
size_t	ft_strlen(const char	*str);
void	ft_putnbr_fd(int n, int fd);
int		nbr_len_dec_uns(unsigned int x);

#endif