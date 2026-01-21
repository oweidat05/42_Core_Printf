/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_small__owner_oweidat.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:09:17 by mowaidat          #+#    #+#             */
/*   Updated: 2025/12/20 12:09:26 by mowaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_small__owner_oweidat(uintptr_t n)
{
	const char	*base;
	int			count;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_puthex_small__owner_oweidat(n / 16);
	count += ft_putchar__owner_oweidat(base[n % 16]);
	return (count);
}
