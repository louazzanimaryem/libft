/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strtrim.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: malouazz <malouazz@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/26 22:52:22 by malouazz         #+#    #+#              */
/*   Updated: 2026/10/27 13:34:05 by malouazz        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	is_set(char c, char const *st)
{
	size_t	i;

	i = 0;
	while (st[i])
	{
		if (st[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	len;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[i] && is_set(s1[i], set) == 1)
		i++;
	len = ft_strlen(s1);
	while (len > i && is_set(s1[len - 1], set) == 1)
		len--;
	return (ft_substr(s1, i, len - i));
}
