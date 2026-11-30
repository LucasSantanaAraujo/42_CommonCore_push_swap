/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joacarva <joacarva@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:50:53 by joacarva          #+#    #+#             */
/*   Updated: 2026/11/30 14:34:07 by joacarva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	compute_disorder(t_stack *a)
{
	long long	inversions;
	int			i;
	int			j;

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
