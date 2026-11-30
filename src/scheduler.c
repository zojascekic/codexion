/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   scheduler.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zscekic <zscekic@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:02:15 by Zoja              #+#    #+#             */
/*   Updated: 2026/11/30 11:13:44 by zscekic          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

static int	compare_fifo(t_request *a, t_request *b)
{
	if (a->seq < b->seq)
		return (-1);
	if (a->seq > b->seq)
		return (1);
	return (0);
}

static int	compare_edf(t_request *a, t_request *b)
{
	if (a->deadline < b->deadline)
		return (-1);
	if (a->deadline > b->deadline)
		return (1);
	if (a->seq < b->seq)
		return (-1);
	if (a->seq > b->seq)
		return (1);
	return (0);
}

int	compare_requests(t_request *a, t_request *b, t_sched s)
{
	if (s == EDF)
		return (compare_edf(a, b));
	return (compare_fifo(a, b));
}
