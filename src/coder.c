/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   coder.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zscekic <zscekic@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:01:29 by Zoja              #+#    #+#             */
/*   Updated: 2026/11/30 11:12:30 by zscekic          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

void	*coder_routine(void *arg)
{
	t_coder	*c;

	c = (t_coder *)arg;
	if (c->id % 2 == 0)
		precise_sleep(c->sim, 10);
	while (!is_stopped(c->sim))
	{
		if (!take_both(c))
			break ;
		do_compile(c);
		do_debug(c);
		do_refactor(c);
	}
	return (NULL);
}
