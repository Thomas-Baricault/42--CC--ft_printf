/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 16:55:27 by tbaricau          #+#    #+#             */
/*   Updated: 2025/10/23 17:55:56 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include "libft/libft.h"

enum e_flags
{
	BLANK	= 0b1,
	DOT		= 0b10,
	HASH	= 0b100,
	MINUS	= 0b1000,
	PLUS	= 0b10000,
	ZERO	= 0b100000
};

typedef unsigned char	t_flags;

typedef struct s_args
{
	char	type;
	t_flags	flags;
	size_t	min_width;
	size_t	precision;
	int		upper;
}	t_args;

typedef struct s_nb_write_infos
{
	char				sign;
	size_t				zeros;
	size_t				nb_len;
	size_t				total_len;
	unsigned long long	nb;
}	t_nb_write_infos;

int					ft_printf(const char *format, ...);

size_t				ft_nbrlen(unsigned long long nb, int base);
char				*ft_writenbr(char *dst, unsigned long long n, int base,
						int upper);

t_nb_write_infos	ft_get_unb_write_infos(unsigned long long nb, int base,
						t_args *args, int prefix_len);
t_nb_write_infos	ft_get_nb_write_infos(long long nb, int base, t_args *args,
						int prefix_len);

char				*ft_buildc(char c, t_args *args, size_t *written);
char				*ft_buildi(int i, t_args *args);
char				*ft_buildp(void *p, t_args *args);
char				*ft_builds(const char *s, t_args *args);
char				*ft_buildu(unsigned int u, t_args *args);
char				*ft_buildx(unsigned int x, t_args *args, int upper);

char				*ft_padl(char *s, size_t len);
char				*ft_padr(char *s, size_t len);

const char			*ft_parse_args(const char *format, t_args *args);
const char			*ft_parse_dot(const char *format, t_flags *flags);
const char			*ft_parse_flags(const char *format, t_flags *flags);
const char			*ft_parse_nbr(const char *format, size_t *nbr);

#endif
