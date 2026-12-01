/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:57:58 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/23 14:46:45 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_nbrlen(unsigned long long nb, int base)
{
	size_t				len;
	unsigned long long	d;

	len = 1;
	d = 1;
	while (nb / d >= (unsigned long long)base)
		d *= base * (++len > 0);
	return (len);
}

char	*ft_writenbr(char *dst, unsigned long long n, int base, int upper)
{
	if (n == 0)
		*dst-- = '0';
	while (n)
	{
		if (n % base > 9)
			*dst-- = 'a' + ('A' - 'a') * (upper != 0) + (n % base - 10);
		else
			*dst-- = '0' + n % base;
		n /= base;
	}
	return (dst);
}
