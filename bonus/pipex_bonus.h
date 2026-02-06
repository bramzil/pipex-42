/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 19:29:02 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 16:39:24 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_BONUS_H
# define PIPEX_BONUS_H

# include <stdio.h>
# include <unistd.h>
# include <fcntl.h>
# include <string.h>
# include <limits.h>
# include <sys/errno.h>
# include "../libft/libft.h"

typedef struct s_cmd
{
	char		*name;
	char		*path;
}				t_cmd;

typedef struct s_strct
{
	t_cmd		cmd;
	pid_t		pid;
	int			scnd;
	int			frst;
	int			last;
	int			fd_1;
	int			fd_2;
	int			t_1[2];
	int			t_2[2];
	char		**paths;
	char		**envp;
}				t_strct;

void	ft_puterror(char *msg);
void	ft_puterror(char *file);
int		ft_free_2_dem(char **arry);
int		ft_free_strct(t_strct *st);
char	**ft_get_paths(char **envp);
int		ft_close_fds(int fd_1, int fd_2);
int		ft_switch_fds(t_strct *st, int argc, int i);
int		ft_heredoc(t_strct *st, char *argv_1, char *argv_2);
int		ft_get_cmd_path(t_strct *st, char *cmd, char **paths);
int		ft_execute_cmd(t_strct *st, char *argv, int argc, int i);
int		ft_check_files(t_strct *st, char *path_1, char *path_2, int *i);

#endif