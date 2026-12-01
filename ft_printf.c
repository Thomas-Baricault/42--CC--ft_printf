/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 16:58:03 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/23 18:04:05 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	*ft_process(char type, va_list *params, t_args *args,
	size_t *written)
{
	char	*res;

	res = NULL;
	if (type == '%')
		res = ft_buildc('%', args, written);
	else if (type == 'c')
		res = ft_buildc(va_arg(*params, int), args, written);
	else if (type == 'd' || type == 'i')
		res = ft_buildi(va_arg(*params, int), args);
	else if (type == 'p')
		res = ft_buildp(va_arg(*params, void *), args);
	else if (type == 's')
		res = ft_builds(va_arg(*params, const char *), args);
	else if (type == 'u')
		res = ft_buildu(va_arg(*params, unsigned int), args);
	else if (type == 'x' || type == 'X')
		res = ft_buildx(va_arg(*params, unsigned int), args, type == 'X');
	if (args->type == '%')
		return (res);
	if (args->flags & MINUS)
		return (ft_padr(res, args->min_width));
	return (ft_padl(res, args->min_width));
}

int	ft_printf(const char *format, ...)
{
	va_list	params;
	size_t	written;
	t_args	args;
	char	*res;

	va_start(params, format);
	written = 0;
	while (*format)
	{
		if (*format == '%')
		{
			format = ft_parse_args(++format, &args);
			res = ft_process(*format++, &params, &args, &written);
			if (res)
			{
				written += ft_strlen(res);
				ft_putstr_fd(res, 1);
				free(res);
			}
		}
		else
			ft_putchar_fd(*format++, ++written > 0);
	}
	va_end(params);
	return (written);
}
