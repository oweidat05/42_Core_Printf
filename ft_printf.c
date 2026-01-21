/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:14:20 by mowaidat          #+#    #+#             */
/*   Updated: 2025/12/20 12:19:05 by mowaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_specifier(char spec, va_list args)
{
	if (spec == 'c')
		return (ft_putchar__owner_oweidat((char)va_arg(args, int)));
	else if (spec == 's')
		return (ft_putstr__owner_oweidat(va_arg(args, char *)));
	else if (spec == 'd' || spec == 'i')
		return (ft_putnbr__owner_oweidat(va_arg(args, int)));
	else if (spec == 'u')
		return (ft_putunsigned__owner_oweidat(va_arg(args, unsigned int)));
	else if (spec == 'x')
		return (ft_puthex_small__owner_oweidat((uintptr_t)va_arg(args,
					unsigned int)));
	else if (spec == 'X')
		return (ft_puthex_large__owner_oweidat(va_arg(args, unsigned int)));
	else if (spec == 'p')
		return ((int)ft_putptr__owner_oweidat(va_arg(args, void *)));
	else if (spec == '%')
		return (ft_putchar__owner_oweidat('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format != '%')
		{
			write(1, format, 1);
			count++;
			format++;
		}
		else
		{
			format++;
			if (*format == '\0')
				break ;
			count += handle_specifier(*format, args);
			format++;
		}
	}
	va_end(args);
	return (count);
}
