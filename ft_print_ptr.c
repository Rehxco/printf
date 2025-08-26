/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 18:32:32 by sbrochar          #+#    #+#             */
/*   Updated: 2025/06/11 18:34:47 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void *ptr)
{
	unsigned long	change;
	int				len;

	len = 0;
	if (ptr == NULL)
		return (ft_printstr("(nil)"));
	change = ((unsigned long)ptr);
	len += ft_printstr("0x");
	len += ft_print_ptr_hex(change);
	return (len);
}

int	ft_print_ptr_hex(unsigned long nb)
{
	int		len;
	char	*base;

	len = 0;
	base = "0123456789abcdef";
	if (nb >= 16)
	{
		len += ft_print_ptr_hex(nb / 16);
		len += ft_printchar(base[nb % 16]);
	}
	else
	{
		len += ft_printchar(base[nb]);
	}
	return (len);
}
