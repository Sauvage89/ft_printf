/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lensauva <lensauva@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:00:06 by lensauva          #+#    #+#             */
/*   Updated: 2026/12/01 11:38:53 by lensauva         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_UTILS_H
# define FT_UTILS_H

#include <aio.h>

# define ERROR_WRITE -67
# define ERROR_PARAMPTR_NULL -69
# define BASE_16_UP "0123456789ABCDEF"
# define BASE_16_DOWN "0123456789abcdef"
# define BASE_10 "0123456789"

typedef struct s_specifier	t_specifier;

ssize_t			ft_putspec_fd(t_specifier *spec, char cspecifier, int fd);
ssize_t			ft_putnstr_fd(const char *s, size_t len, int fd);
ssize_t			ft_putint_nsign_fd(long n, int fd);
ssize_t			ft_putuintbase_fd(unsigned int n, int fd, char *base);
ssize_t			ft_putulbase_fd(unsigned long n, int fd, char *convert);
char			*ft_strcpy(char *dst, const char *src);
ssize_t			ft_putchar_fd(char c, int fd);
ssize_t			ft_putstr_fd(const char *s, int fd);
size_t			ft_strlen(const char *str);
char			*ft_strchr(const char *s, int c);

#endif
