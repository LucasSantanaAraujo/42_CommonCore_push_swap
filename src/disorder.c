/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:50:53 by joacarva          #+#    #+#             */
/*   Updated: 2026/12/01 16:37:11 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	int	inversions;
	int	i;
	int	j;

	if (a->size < 2)
		return (0.0);
	inversions = 0;
	i = 0;
	while (i < a->size)
	{
		j = i + 1;
		while (j < a->size)
		{
			if (a->data[i] > a->data[j])
				inversions++;
			j++;
		}
		i++;
	}
	return (inversions / ((double)a->size * (a->size - 1) / 2));
}
