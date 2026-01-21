/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned__owner_oweidat.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:08:23 by mowaidat          #+#    #+#             */
/*   Updated: 2025/12/20 12:08:48 by mowaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned__owner_oweidat(unsigned int n)
{
	int	count;

	count = 0;
	if (n <= 9)
	{
		ft_putchar__owner_oweidat(n + '0');
		return (1);
	}
	else
	{
		count += ft_putunsigned__owner_oweidat(n / 10);
		ft_putchar__owner_oweidat((n % 10) + '0');
		return (count + 1);
	}
}
