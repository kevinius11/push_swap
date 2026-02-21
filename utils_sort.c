/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:32:09 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:32:21 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_list *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	assign_indices(t_list *stack)
{
	t_list	*ptr;
	t_list	*min_ptr;
	int		size;
	int		i;

	size = ft_lstsize(stack);
	i = 0;
	while (i < size)
	{
		ptr = stack;
		min_ptr = NULL;
		while (ptr)
		{
			if (ptr->index == -1 && (!min_ptr || ptr->value < min_ptr->value))
				min_ptr = ptr;
			ptr = ptr->next;
		}
		if (min_ptr)
			min_ptr->index = i++;
	}
}

int	find_max_pos(t_list *stack)
{
	int	max;
	int	pos;
	int	i;

	i = 0;
	pos = 0;
	max = stack->index;
	while (stack)
	{
		if (stack->index > max)
		{
			max = stack->index;
			pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (pos);
}

int	find_min_pos(t_list *stack)
{
	int	min;
	int	pos;
	int	i;

	i = 0;
	pos = 0;
	min = stack->index;
	while (stack)
	{
		if (stack->index < min)
		{
			min = stack->index;
			pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (pos);
}
