/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joacarva <joacarva@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:50:53 by joacarva          #+#    #+#             */
/*   Updated: 2026/11/30 14:34:07 by joacarva         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	put_count(unsigned long long n)
{
	if (n >= 10)
		put_count(n / 10);
	ft_putchar_fd('0' + n % 10, 2);
}

static void	print_disorder(double disorder)
{
	int	p;

	p = (int)(disorder * 10000.0 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(p / 100, 2);
	ft_putchar_fd('.', 2);
	if (p % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(p % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static char	*strategy_label(const t_ps *ps)
{
	if (ps->strategy == SIMPLE)
		return ("O(n²)");
	if (ps->strategy == MEDIUM)
		return ("target O(n√n))");
	if (ps->strategy == COMPLEX)
		return ("O(n log n)");
	if (ps->disorder < 0.20)
		return ("allback O(n log n)");
	if (ps->disorder < 0.50)
		return ("O(n√n))");
	return ("O(n log n)");
}

static void	print_counts(const t_ps *ps, int first, int last)
{
	static char	*names[COUNT] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	ft_putstr_fd("[bench]", 2);
	while (first <= last)
	{
		ft_putchar_fd(' ', 2);
		ft_putstr_fd(names[first], 2);
		ft_putstr_fd(": ", 2);
		put_count(ps->ops[first]);
		first++;
	}
	ft_putchar_fd('\n', 2);
}

void	print_bench(const t_ps *ps)
{
	unsigned long long	total;
	int					i;

	total = 0;
	i = 0;
	while (i < COUNT)
	{
		total += ps->ops[i];
		i++;
	}
	print_disorder(ps->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putendl_fd(strategy_label(ps), 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	put_count(total);
	ft_putchar_fd('\n', 2);
	print_counts(ps, SA, PB);
	print_counts(ps, RA, RRR);
}
