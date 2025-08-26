/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbrochar <sbrochar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Create2025/06/11 23:25:43 by sbrochar          #+#    #+#             */
/*   Update2025/06/12 20:11:09 by sbrochar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(void)
{
	char *ptr = "salut";
	ft_printf("%c %s %d %i %p %x %X %u %%\n", 'a', ptr, 1453453, 23234, ptr, -42, -42, -42);
	printf("%c %s %d %i %p %x %X %u %%\n",'a', ptr, 1453453, 23234, ptr, -42, -42, -42);
	return (0);
}
