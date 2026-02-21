/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:32:35 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:32:45 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_list **a)
{
	int	v1;
	int	v2;
	int	v3;

	v1 = (*a)->value;
	v2 = (*a)->next->value;
	v3 = (*a)->next->next->value;
	if (v1 > v2 && v2 < v3 && v1 < v3)
		sa(a, 1);
	else if (v1 > v2 && v2 > v3)
	{
		sa(a, 1);
		rra(a, 1);
	}
	else if (v1 > v2 && v2 < v3 && v1 > v3)
		ra(a, 1);
	else if (v1 < v2 && v2 > v3 && v1 < v3)
	{
		sa(a, 1);
		ra(a, 1);
	}
	else if (v1 < v2 && v2 > v3 && v1 > v3)
		rra(a, 1);
}

static void rotate_to_pos(t_list **a, int pos)
{
	int	size;
	int	steps;

	size = ft_lstsize(*a);
	if (pos <= size/2)
		while (pos--)
			ra(a, 1);
		else
		{
			steps = size - pos;
			while (steps--)
				rra(a, 1);
		}
}

void	sort_small(t_list **a, t_list **b)
{
	int	size;

	size = ft_lstsize(*a);
	if (size <= 1)
		return ;
	if (size == 2)
	{
		sa(a, 1);
		return ;
	}
	if (size == 3)
	{
		sort_three(a);
		return ;
	}
	while (ft_lstsize(*a) > 3)
	{
		rotate_to_pos(a, find_min_pos(*a));
		pb(a, b, 1);
	}
	sort_three(a);
	while (*b)
		pa(a, b, 1);
}