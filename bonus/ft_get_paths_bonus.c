/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_paths_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 13:05:35 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 02:20:36 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

int	ft_free_2_dem(char **arry)
{
	int			i;

	i = -1;
	while (arry && arry[++i])
		free (arry[i]);
	free (arry);
	return (0);
}

char	**ft_get_paths(char **envp)
{
	int			i;
	char		**tmp;
	char		**paths;

	i = 0;
	paths = NULL;
	while (envp[++i])
	{
		if (ft_strnstr(envp[i], "PATH=", 5))
		{
			tmp = ft_split(envp[i], '=');
			paths = ft_split(tmp[1], ':');
			ft_free_2_dem(tmp);
		}
	}
	return (paths);
}
