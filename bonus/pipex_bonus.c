/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/23 19:28:19 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 17:24:52 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

int	main(int argc, char **argv, char **envp)
{
	int			i;
	t_strct		st;

	st.envp = envp;
	if (5 <= argc)
	{
		i = ft_heredoc(&st, argv[1], argv[2]);
		if (!ft_check_files(&st, argv[1], argv[argc - 1], &i))
		{
			st.paths = ft_get_paths(envp);
			while (++i < (argc - 1))
			{
				ft_execute_cmd(&st, argv[i], argc, i);
				ft_close_fds(st.frst, st.scnd);
			}
			ft_free_2_dem(st.paths);
			while (wait(NULL) != -1)
				;
			exit(0);
		}
		return (perror("Error"), 1);
	}
	return (ft_putstr_fd("Error: Invalid args number\n", 1), 0);
}
