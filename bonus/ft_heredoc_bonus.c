/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_heredoc_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 21:53:51 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 17:22:43 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

static char	*ft_join_strs(char *s_1, char *s_2)
{
	if (s_1 && s_2)
		return (ft_strjoin(s_1, s_2));
	else if (!s_1 && s_2)
		return (ft_strdup(s_2));
	else if (s_1 && !s_2)
		return (ft_strdup(s_1));
	else
		return (NULL);
}

static char	*ft_get_input(char *argv_2)
{
	char		*line;
	char		*rmid;
	char		*input;

	line = NULL;
	input = NULL;
	while (true)
	{
		free (line);
		line = get_next_line(0);
		if (!ft_strncmp(argv_2, line, (ft_strlen(line) - 1)))
			break ;
		rmid = input;
		if (line)
			input = ft_join_strs(input, line);
		free (rmid);
	}
	free (line);
	return (input);
}

int	ft_heredoc(t_strct *st, char *argv_1, char *argv_2)
{
	char		*input;

	if (!ft_strncmp(argv_1, "here_doc", ft_strlen(argv_1)))
	{
		if (pipe(st->t_1) == -1)
			return (0);
		input = ft_get_input(argv_2);
		ft_putstr_fd(input, st->t_1[1]);
		close(st->t_1[1]);
		free (input);
		return (2);
	}
	return (1);
}
