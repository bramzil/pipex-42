/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_access_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 14:47:11 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 01:56:29 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

int	ft_get_cmd_path(t_strct *st, char *cmd, char **paths)
{
	int			i;
	char		*rmid;
	char		**tmp;

	i = -1;
	tmp = ft_split(cmd, ' ');
	st->cmd.name = ft_strtrim(tmp[0], "\"\'");
	ft_free_2_dem(tmp);
	while (paths && paths[++i])
	{
		st->cmd.path = ft_strjoin(paths[i], "/");
		rmid = st->cmd.path;
		st->cmd.path = ft_strjoin(st->cmd.path, st->cmd.name);
		if (!access(st->cmd.path, X_OK))
			return (free (rmid), 0);
		free (rmid);
	}
	st->cmd.path = st->cmd.name;
	return (0);
}
