/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 15:40:29 by sbrochar          #+#    #+#             */
/*   Updated: 2025/06/11 19:10:33 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printchar(char c);
int	ft_printstr(char *str);
int	ft_printnbr(int nb);
int	ft_print_unsign(unsigned int nb);
int	ft_print_hex(unsigned int nb, int upper);
int	ft_print_ptr(void *ptr);
int	ft_print_ptr_hex(unsigned long nb);
int	ft_printf(const char *format, ...);
int	ft_format(char c, va_list *ap);

#endif