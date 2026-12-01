/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:30:00 by Codex             #+#    #+#             */
/*   Updated: 2026/12/01 16:40:27 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_ps *ps)
{
	if (ps->a.size <= 5 || ps->disorder < 0.20)
		ps->strategy = SIMPLE;
	else if (ps->disorder < 0.75)
		ps->strategy = MEDIUM;
	else
		ps->strategy = COMPLEX;
	if (ps->strategy == SIMPLE)
		sort_simple(ps);
	else if (ps->strategy == MEDIUM)
		sort_medium(ps);
	else
		sort_complex(ps);
}

