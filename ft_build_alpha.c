/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_build_alpha.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:47:45 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/28 16:55:15 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_buildc(char c, t_args *args, size_t *written)
{
	char	*res;

	if (c == '\0')
	{
		(*written)++;
		if (args->flags & MINUS)
			ft_putchar_fd(c, 1);
		if (args->min_width && --(args->min_width))
		{
			res = ft_calloc(args->min_width + 1, sizeof(char));
			if (!res)
				return (NULL);
			ft_memset(res, ' ', args->min_width);
			*written += args->min_width;
			ft_putstr_fd(res, 1);
			free(res);
		}
		if ((args->flags & MINUS) == 0)
			ft_putchar_fd(c, 1);
		return (NULL);
	}
	res = ft_strdup("c");
	if (res)
		res[0] = c;
	return (res);
}

char	*ft_builds(const char *s, t_args *args)
{
	char	*res;

	if (s == NULL)
	{
		if ((args->flags & DOT) && args->precision < 6)
		{
			res = ft_calloc(args->min_width + 1, sizeof(char));
			ft_memset(res, ' ', args->min_width);
			return (res);
		}
		return (ft_strdup("(null)"));
	}
	if (args->flags & DOT && ft_strlen(s) > args->precision)
		return (ft_substr(s, 0, args->precision));
	return (ft_strdup(s));
}
