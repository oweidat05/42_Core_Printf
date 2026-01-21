/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr__owner_oweidat.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:07:49 by mowaidat          #+#    #+#             */
/*   Updated: 2025/12/20 12:07:57 by mowaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr__owner_oweidat(int n)
{
	long int	num;
	int			count;

	num = n;
	count = 0;
	if (num < 0)
	{
		ft_putchar__owner_oweidat('-');
		num = -num;
		count++;
	}
	if (num >= 0 && num <= 9)
	{
		ft_putchar__owner_oweidat(num + '0');
		return (count + 1);
	}
	else
	{
		count += ft_putnbr__owner_oweidat(num / 10);
		ft_putchar__owner_oweidat((num % 10) + '0');
		return (count + 1);
	}
}
