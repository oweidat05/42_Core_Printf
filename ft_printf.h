/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 12:16:44 by mowaidat          #+#    #+#             */
/*   Updated: 2025/12/20 12:18:21 by mowaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdint.h>

int		ft_printf(const char *format, ...);

int		ft_putchar__owner_oweidat(char c);
int		ft_putstr__owner_oweidat(char *str);
int		ft_putnbr__owner_oweidat(int n);
int		ft_putunsigned__owner_oweidat(unsigned int n);

int		ft_puthex_small__owner_oweidat(uintptr_t n);
int		ft_puthex_large__owner_oweidat(unsigned int n);

size_t	ft_putptr__owner_oweidat(void *ptr);

#endif
