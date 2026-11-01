/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: malouazz <malouazz@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/26 17:25:21 by malouazz         #+#    #+#              */
/*   Updated: 2026/10/31 14:24:29 by malouazz        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_w(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if ((s[i] != c && s[i + 1] == c) || (s[i] != c && s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static void	*free_res(char **res)
{
	int	i;

	i = 0;
	while (res[i] != NULL)
	{
		free(res[i]);
		i++;
	}
	free(res);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char		**res;
	const char	*start_s;
	int			i;

	if (!s)
		return (NULL);
	i = 0;
	res = (char **)ft_calloc(count_w(s, c) + 1, sizeof(char *));
	if (!res)
		return (NULL);
	while (*s)
	{
		while (*s == c && *s)
			s++;
		if (*s == '\0')
			break ;
		start_s = s;
		while (*s && *s != c)
			s++;
		res[i++] = ft_substr(start_s, 0, s - start_s);
		if (res[i - 1] == NULL)
			return (free_res(res));
	}
	res[i] = NULL;
	return (res);
}
