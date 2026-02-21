/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:30:17 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:30:28 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(t_list **stack)
{
	ft_lstclear(stack);
	write(2, "Error\n", 6);
	exit(1);
}

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;

	if (ac < 2)
		return (0);
	stack_a = parse_args(ac, av);
	if (!stack_a)
		return (0);
	if (is_sorted(stack_a))
	{
		ft_lstclear(&stack_a);
		return (0);
	}
	assign_indices(stack_a);
	stack_b = NULL;
	if (ft_lstsize(stack_a) <= 5)
		sort_small(&stack_a, &stack_b);
	else
		sort_large(&stack_a, &stack_b);
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
	return (0);
}
