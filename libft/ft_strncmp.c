/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/01 11:57:48 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 02:44:12 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;

	i = 0;
	if (s1 && !s2)
		return (1);
	else if (!s1 && s2)
		return (-1);
	else
	{
		while (s1[i] && (s1[i] == s2[i]) && (i < (n - 1)))
			i++;
		if (0 < n)
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	}
	return (0);
}
