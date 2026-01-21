/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr__owner_oweidat.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:10:57 by mowaidat          #+#    #+#             */
/*   Updated: 2025/12/20 12:45:42 by mowaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putptr__owner_oweidat(void *ptr)
{
	uintptr_t	address;
	int			count;

	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count = 0;
	write(1, "0x", 2);
	count += 2;
	address = (uintptr_t)ptr;
	count += ft_puthex_small__owner_oweidat(address);
	return ((size_t)count);
}
