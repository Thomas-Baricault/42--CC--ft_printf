/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 17:43:33 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/21 15:14:11 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

const char	*ft_parse_args(const char *format, t_args *args)
{
	args->flags = 0;
	args->min_width = 0;
	args->precision = 0;
	format = ft_parse_flags(format, &args->flags);
	format = ft_parse_nbr(format, &args->min_width);
	format = ft_parse_dot(format, &args->flags);
	format = ft_parse_nbr(format, &args->precision);
	args->type = *format;
	return (format);
}

const char	*ft_parse_dot(const char *format, t_flags *flags)
{
	if (*format != '.')
		return (format);
	*flags |= DOT;
	format++;
	return (format);
}

const char	*ft_parse_flags(const char *format, t_flags *flags)
{
	format--;
	while (1)
	{
		format++;
		if (*format == ' ')
			*flags |= BLANK;
		else if (*format == '#')
			*flags |= HASH;
		else if (*format == '-')
			*flags |= MINUS;
		else if (*format == '+')
			*flags |= PLUS;
		else if (*format == '0')
			*flags |= ZERO;
		else
			break ;
	}
	return (format);
}

const char	*ft_parse_nbr(const char *format, size_t *nbr)
{
	*nbr = 0;
	format--;
	while (ft_isdigit(*++format))
		*nbr = *nbr * 10 + *format - '0';
	return (format);
}
