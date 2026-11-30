/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   state_coder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zscekic <zscekic@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:02:22 by Zoja              #+#    #+#             */
/*   Updated: 2026/11/30 11:13:49 by zscekic          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

long	get_last_compile(t_coder *c)
{
	long	t;

	pthread_mutex_lock(&c->mutex);
	t = c->last_compile;
	pthread_mutex_unlock(&c->mutex);
	return (t);
}

void	set_last_compile(t_coder *c, long t)
{
	pthread_mutex_lock(&c->mutex);
	c->last_compile = t;
	pthread_mutex_unlock(&c->mutex);
}

int	get_compile_count(t_coder *c)
{
	int	n;

	pthread_mutex_lock(&c->mutex);
	n = c->compile_count;
	pthread_mutex_unlock(&c->mutex);
	return (n);
}

void	inc_compile_count(t_coder *c)
{
	pthread_mutex_lock(&c->mutex);
	c->compile_count++;
	pthread_mutex_unlock(&c->mutex);
}
