/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_switch_fds_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bramzil <bramzil@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 04:46:49 by bramzil           #+#    #+#             */
/*   Updated: 2024/03/05 02:43:37 by bramzil          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex_bonus.h"

static int	ft_switch(t_strct *st, int *tb, int frst)
{
	if (tb)
	{
		if (!pipe(tb))
		{
			st->frst = frst;
			st->scnd = tb[1];
			st->last = tb[0];
		}
		else
			return (perror("Erorr: "), 1);
	}
	else
	{
		st->frst = frst;
		st->scnd = st->fd_2;
	}
	return (0);
}

int	ft_switch_fds(t_strct *st, int argc, int i)
{
	if (i == 2)
		ft_switch(st, st->t_1, st->fd_1);
	else if (i == (argc - 2))
		ft_switch(st, 0, st->last);
	else if ((i % 2) == 0)
		ft_switch(st, st->t_1, st->t_2[0]);
	else
		ft_switch(st, st->t_2, st->t_1[0]);
	return (0);
}
