/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_files_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 16:32:14 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 17:13:45 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

int	ft_close_fds(int fd_1, int fd_2)
{
	close(fd_1);
	close(fd_2);
	return (0);
}

void	ft_puterror(char *file)
{
	write(2, "Error: ", 7);
	ft_putstr_fd(strerror(errno), 2);
	write(2, ": ", 2);
	ft_putstr_fd(file, 2);
	write(2, "\n", 1);
}

int	ft_check_files(t_strct *st, char *path_1, char *path_2, int *i)
{
	if (i && strncmp(path_1, "here_doc", ft_strlen(path_1)))
	{
		st->fd_1 = open(path_1, O_RDONLY, 0444);
		if (st->fd_1 < 0)
		{
			if (pipe(st->t_1) == -1)
				return (perror("Error"), -1);
			close (st->t_1[1]);
			st->last = st->t_1[0];
			ft_puterror(path_1);
			*i += 1;
		}
	}
	st->fd_2 = open(path_2, O_WRONLY | O_TRUNC | O_CREAT, 0644);
	if (st->fd_2 < 0)
		return (ft_puterror(path_2), -1);
	return (1 - 1 * (i != 0));
}
