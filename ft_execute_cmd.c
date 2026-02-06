/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_execute_cmd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 16:14:42 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 15:53:03 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	ft_free_strct(t_strct *st)
{
	ft_free_2_dem(st->paths);
	free (st->cmd.path);
	free (st->cmd.name);
	return (0);
}

static char	**ft_split_trim(char *cmd)
{
	int			i;
	char		*tmp;
	char		**arv;

	i = -1;
	if (ft_strchr(cmd, '\''))
		arv = ft_split(cmd, '\'');
	else if (ft_strchr(cmd, '\"'))
		arv = ft_split(cmd, '\"');
	else
		arv = ft_split(cmd, ' ');
	while (arv && arv[++i])
	{
		tmp = arv[i];
		arv[i] = ft_strtrim(arv[i], " \"\'");
		free (tmp);
	}
	return (arv);
}

int	ft_execute_cmd(t_strct *st, char *argv, int argc, int i)
{
	ft_switch_fds(st, argc, i);
	st->pid = fork();
	if (st->pid == 0)
	{
		if (dup2(st->frst, 0) != -1 && dup2(st->scnd, 1) != -1)
		{
			ft_get_cmd_path(st, argv, st->paths);
			if (execve(st->cmd.path, ft_split_trim(argv), \
				st->envp) == -1)
				return (ft_puterror(st->cmd.name), exit(1), 1);
		}
		else
			return (perror("Error"), exit(1), 1);
	}
	return (-1);
}
