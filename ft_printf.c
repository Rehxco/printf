/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:13:21 by sbrochar          #+#    #+#             */
/*   Updated: 2025/06/11 23:35:29 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char c, va_list *ap)
{
	int				len;
	unsigned int	x;

	len = 0;
	if (c == 's')
		len += ft_printstr(va_arg(*ap, char *));
	else if (c == 'd' || c == 'i')
		len += ft_printnbr(va_arg(*ap, int));
	else if (c == 'c')
		len += ft_printchar((char)va_arg(*ap, int));
	else if (c == 'u')
		len += ft_print_unsign(va_arg(*ap, unsigned int));
	else if (c == '%')
		len += ft_printchar(c);
	else if (c == 'x' || c == 'X')
	{
		x = va_arg(*ap, unsigned int);
		len += ft_print_hex(x, c == 'X');
	}
	else if (c == 'p')
		len += ft_print_ptr((va_arg(*ap, void *)));
	return (len);
}

int	ft_printf(const char *c, ...)
{
	va_list	ap;
	int		i;
	int		len;

	i = 0;
	len = 0;
	if (!c)
		return (-1);
	va_start(ap, c);
	while (c[i])
	{
		if (c[i] != '%')
		{
			ft_printchar(c[i]);
			len++;
		}
		else if (c[i + 1])
		{
			i++;
			len += ft_format(c[i], &ap);
		}
		i++;
	}
	va_end(ap);
	return (len);
}
