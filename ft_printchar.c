/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printchar.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 15:34:07 by sbrochar          #+#    #+#             */
/*   Updated: 2025/06/11 23:34:12 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_printstr(char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

int	ft_printnbr(int nb)
{
	int	len;

	len = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (nb < 0)
	{
		len += ft_printchar('-');
		nb = -nb;
	}
	if (nb > 9)
	{
		len += ft_printnbr(nb / 10);
		len += ft_printnbr(nb % 10);
	}
	else
	{
		len += ft_printchar(nb + '0');
	}
	return (len);
}

int	ft_print_unsign(unsigned int nb)
{
	int	len;

	len = 0;
	if (nb < 0)
		return (-1);
	if (nb > 9)
	{
		len += ft_print_unsign(nb / 10);
		len += ft_printchar((nb % 10) + '0');
	}
	else
	{
		len += ft_printchar(nb + '0');
	}
	return (len);
}

int	ft_print_hex(unsigned int nb, int upper)
{
	int		len;
	char	*base;

	len = 0;
	if (upper)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (nb >= 16)
	{
		len += ft_print_hex(nb / 16, upper);
		len += ft_printchar(base[nb % 16]);
	}
	else
	{
		len += ft_printchar(base[nb]);
	}
	return (len);
}
