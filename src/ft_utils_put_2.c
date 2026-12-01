/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_put_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lensauva <lensauva@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:50:14 by lensauva          #+#    #+#             */
/*   Updated: 2026/12/01 11:33:53 by lensauva         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_utils.h"
#include "ft_specifier.h"
#include <unistd.h>

ssize_t	ft_putstr_fd(const char *s, int fd)
{
	ssize_t	ret;
	size_t	len;

	if (!s)
		return (ERROR_PARAMPTR_NULL);
	len = ft_strlen(s);
	ret = write(fd, s, len);
	if (ret < (ssize_t)len)
		return (ERROR_WRITE);
	return (ret);
}

static ssize_t	ft_putvalue_fd(t_specifier *spec, char cspecifier, int fd)
{
	if (cspecifier == 'c')
		return (ft_putchar_fd(spec->value.as_chr, fd));
	else if (cspecifier == 's')
		return (ft_putstr_fd(spec->value.as_str, fd));
	else if (cspecifier == 'd')
		return (ft_putint_nsign_fd(spec->value.as_int, fd));
	else if (cspecifier == 'i')
		return (ft_putint_nsign_fd(spec->value.as_int, fd));
	else if (cspecifier == 'u')
		return (ft_putuintbase_fd(spec->value.as_uint, fd, BASE_10));
	else if (cspecifier == 'x')
		return (ft_putuintbase_fd(spec->value.as_uint, fd, BASE_16_DOWN));
	else if (cspecifier == 'X')
		return (ft_putuintbase_fd(spec->value.as_uint, fd, BASE_16_UP));
	else if (cspecifier == 'p')
		return (ft_putulbase_fd(spec->value.as_ul, fd, BASE_16_DOWN));
	return (0);
}

ssize_t	ft_putspec_fd(t_specifier *spec, char cspecifier, int fd)
{
	ssize_t		ret;
	ssize_t		ret_tmp;

	ret = ft_putstr_fd(spec->sign, fd);
	if (ret < 0)
		return (-1);
	ret_tmp = ft_putstr_fd(spec->hex, fd);
	if (ret_tmp < 0)
		return (-1);
	ret += ret_tmp;
	ret_tmp = ft_putvalue_fd(spec, cspecifier, fd);
	if (ret_tmp < 0)
		return (-1);
	ret += ret_tmp;
	return (ret);
}
