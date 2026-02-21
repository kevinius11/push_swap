/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:32:52 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:33:01 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_range(int size)
{
	if (size <= 100)
		return (15);
	return (35);
}

static void	push_back_to_a(t_list **a, t_list **b)
{
	int	size;
	int	max_pos;

	while (*b)
	{
		size = ft_lstsize(*b);
		max_pos = find_max_pos(*b);
		if (max_pos <= size / 2)
			while (max_pos--)
				rb(b, 1);
		else
			while (max_pos++ < size)
				rrb(b, 1);
		pa(a, b, 1);
	}
}

void	sort_large(t_list **a, t_list **b)
{
	int	i;
	int	range;

	i = 0;
	range = get_range(ft_lstsize(*a));
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b, 1);
			rb(b, 1);
			i++;
		}
		else if ((*a)->index <= i + range)
		{
			pb(a, b, 1);
			i++;
		}
		else
			ra(a, 1);
	}
	push_back_to_a(a, b);
}
