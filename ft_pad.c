/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pad.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:34:00 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/23 17:19:54 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	*ft_prepare_pad(char *s, size_t len)
{
	char	*res;
	size_t	s_len;

	if (s == NULL)
		return (NULL);
	s_len = ft_strlen(s);
	if (s_len >= len)
		return (NULL);
	res = ft_calloc(len - s_len + 1, sizeof(char));
	if (res == NULL)
		return (NULL);
	ft_memset(res, ' ', len - s_len);
	return (res);
}

char	*ft_padl(char *s, size_t len)
{
	char	*res;
	char	*pad;

	pad = ft_prepare_pad(s, len);
	if (pad == NULL)
		return (s);
	res = ft_strjoin(pad, s);
	free(pad);
	free(s);
	return (res);
}

char	*ft_padr(char *s, size_t len)
{
	char	*res;
	char	*pad;

	pad = ft_prepare_pad(s, len);
	if (pad == NULL)
		return (s);
	res = ft_strjoin(s, pad);
	free(pad);
	free(s);
	return (res);
}
