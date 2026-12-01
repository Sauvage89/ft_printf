/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_set_width_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lensauva <lensauva@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:50:03 by lensauva          #+#    #+#             */
/*   Updated: 2026/11/30 14:30:05 by lensauva         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_specifier_bonus.h"
#include "ft_utils_bonus.h"
#include <stdint.h>

void	ft_set_width(t_specifier *spec)
{
	char	buffer[19];
	int		nb_flag;

	if (spec->asflag.as_width == 0)
		return ;
	ft_memset(spec->width.buffer, ' ', 64);
	nb_flag = ft_atoi_prefix(spec->flag + 1);
	if (spec->converter == 'c')
		nb_flag -= 1;
	if (spec->asflag.as_value == 1)
	{
		if (ft_strchr("di", spec->converter))
			nb_flag -= len_int(spec->value.as_int);
	}
	if (spec->converter == 'u')
		nb_flag -= len_uint(spec->value.as_uint);
	if (spec->converter == 'p')
		nb_flag -= ft_strlen(ft_ulbasetoc(spec->value.as_uint,
					"0123456789abcdef", buffer));
	nb_flag -= ft_strlen(spec->sign) + ft_strlen(spec->hex) + spec->prefix.size;
	if (nb_flag < 0)
		nb_flag = 0;
	spec->width.size = nb_flag;
}
