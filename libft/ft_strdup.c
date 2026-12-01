/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 14:34:14 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/21 12:54:21 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	length;
	char	*ptr;

	length = ft_strlen(s) + 1;
	ptr = (char *)ft_calloc(length, sizeof(char));
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i++ <= length)
		ptr[i - 1] = s[i - 1];
	return (ptr);
}
