/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_build_nb.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:32:23 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/23 16:33:40 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_buildi(int i, t_args *args)
{
	char				*res;
	t_nb_write_infos	infos;

	infos = ft_get_nb_write_infos(i, 10, args, 0);
	res = ft_calloc(infos.total_len + 1, sizeof(char));
	if (res == NULL)
		return (res);
	res += infos.total_len;
	*res-- = '\0';
	if (infos.nb_len)
		res = ft_writenbr(res, infos.nb, 10, 0);
	while (infos.zeros--)
		*res-- = '0';
	if (infos.sign)
		*res-- = infos.sign;
	return (res + 1);
}

char	*ft_buildp(void *p, t_args *args)
{
	char				*res;
	t_nb_write_infos	infos;

	if (p == NULL)
		return (ft_strdup("(nil)"));
	infos = ft_get_unb_write_infos((unsigned long long)p, 16, args, 2);
	res = ft_calloc(infos.total_len + 1, sizeof(char));
	if (res == NULL)
		return (res);
	res += infos.total_len;
	*res-- = '\0';
	if (infos.nb_len)
		res = ft_writenbr(res, infos.nb, 16, 0);
	while (infos.zeros--)
		*res-- = '0';
	*res-- = 'x';
	*res-- = '0';
	if (infos.sign)
		*res-- = infos.sign;
	return (res + 1);
}

char	*ft_buildu(unsigned int u, t_args *args)
{
	char				*res;
	t_nb_write_infos	infos;

	infos = ft_get_unb_write_infos(u, 10, args, 0);
	res = ft_calloc(infos.total_len + 1, sizeof(char));
	if (res == NULL)
		return (res);
	res += infos.total_len;
	*res-- = '\0';
	if (infos.nb_len)
		res = ft_writenbr(res, infos.nb, 10, 0);
	while (infos.zeros--)
		*res-- = '0';
	if (infos.sign)
		*res-- = infos.sign;
	return (res + 1);
}

char	*ft_buildx(unsigned int x, t_args *args, int upper)
{
	char				*res;
	t_nb_write_infos	infos;

	infos = ft_get_unb_write_infos(x, 16, args,
			((args->flags & HASH) > 0 && x != 0) * 2);
	res = ft_calloc(infos.total_len + 1, sizeof(char));
	if (res == NULL)
		return (res);
	res += infos.total_len;
	*res-- = '\0';
	if (infos.nb_len)
		res = ft_writenbr(res, infos.nb, 16, upper);
	while (infos.zeros--)
		*res-- = '0';
	if ((args->flags & HASH) && x != 0)
	{
		*res-- = 'x' + ('X' - 'x') * upper;
		*res-- = '0';
	}
	if (infos.sign)
		*res-- = infos.sign;
	return (res + 1);
}
