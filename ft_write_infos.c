/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_infos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 16:17:50 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/23 16:30:54 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

t_nb_write_infos	ft_get_unb_write_infos(unsigned long long nb, int base,
	t_args *args, int prefix_len)
{
	t_nb_write_infos	infos;
	size_t				min_len;

	infos.sign = '\0';
	if (args->type != 'x' && args->type != 'X' && args->type != 'u')
	{
		if (args->flags & PLUS)
			infos.sign = '+';
		else if (args->flags & BLANK)
			infos.sign = ' ';
	}
	infos.nb_len = ft_nbrlen(nb, base);
	if ((args->flags & DOT) && args->precision == 0 && nb == 0)
		infos.nb_len = 0;
	infos.zeros = 0;
	min_len = (infos.sign != '\0') + prefix_len + infos.nb_len;
	if ((args->flags & DOT) && args->precision > infos.nb_len)
		infos.zeros = args->precision - infos.nb_len;
	else if ((args->flags & DOT) == 0 && (args->flags & ZERO)
		&& args->min_width > min_len)
		infos.zeros = args->min_width - min_len;
	infos.total_len = infos.nb_len + infos.zeros + (infos.sign != '\0')
		+ prefix_len;
	infos.nb = nb;
	return (infos);
}

t_nb_write_infos	ft_get_nb_write_infos(long long nb, int base, t_args *args,
	int prefix_len)
{
	t_nb_write_infos	infos;

	if (nb < 0)
	{
		infos = ft_get_unb_write_infos(-nb, base, args, prefix_len);
		if (infos.sign == '\0')
		{
			if (infos.zeros == 0 || (args->flags & DOT))
				infos.total_len++;
			else if (infos.zeros)
				infos.zeros--;
		}
		infos.sign = '-';
	}
	else
		infos = ft_get_unb_write_infos(nb, base, args, prefix_len);
	return (infos);
}
