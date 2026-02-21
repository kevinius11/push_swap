/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:31:16 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:31:25 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a, int print)
{
	t_list	*first;
	t_list	*last;

	if (!*a || !(*a)->next)
		return ;
	first = *a;
	last = ft_lstlast(*a);
	*a = first->next;
	first->next = NULL;
	last->next = first;
	if (print)
		write(1, "ra\n", 3);
}

void	rb(t_list **b, int print)
{
	ra(b, 0);
	if (print)
		write(1, "rb\n", 3);
}
