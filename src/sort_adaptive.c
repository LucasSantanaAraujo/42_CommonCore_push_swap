/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Codex <codex@localhost>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:30:00 by Codex             #+#    #+#             */
/*   Updated: 2026/11/29 14:30:00 by Codex            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_low_disorder(t_ps *ps)
{
	int	swaps_left;

	swaps_left = ps->a.size;
	while (swaps_left > 0 && !is_sorted(&ps->a))
	{
		if (ps->a.data[0] > ps->a.data[1])
		{
			sa(ps);
			swaps_left--;
			if (ps->b.size > 0)
				pa(ps);
		}
		else
			pb(ps);
	}
	while (ps->b.size > 0)
		pa(ps);
	if (!is_sorted(&ps->a))
		sort_complex(ps);
}

void	sort_adaptive(t_ps *ps)
{
	if (ps->disorder < 0.20)
		sort_low_disorder(ps);
	else if (ps->disorder < 0.50)
		sort_medium(ps);
	else
		sort_complex(ps);
}
