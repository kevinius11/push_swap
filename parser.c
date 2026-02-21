/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:30:40 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:30:50 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atoi_long(const char *str)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * sign);
}

static int	is_numeric(char *s)
{
	if (*s == '-' || *s == '+')
		s++;
	if (!*s)
		return (0);
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		s++;
	}
	return (1);
}

static int	has_duplicate(t_list *stack, int n)
{
	while (stack)
	{
		if (stack->value == n)
			return (1);
		stack = stack->next;
	}
	return (0);
}

t_list	*parse_args(int ac, char **av)
{
	t_list	*stack;
	long	n;
	int		i;

	stack = NULL;
	i = 1;
	while (i < ac)
	{
		if (!is_numeric(av[i]))
			error_exit(&stack);
		n = ft_atoi_long(av[i]);
		if (n < INT_MIN || n > INT_MAX || has_duplicate(stack, (int)n))
			error_exit(&stack);
		ft_lstadd_back(&stack, ft_lstnew((int)n));
		i++;
	}
	return (stack);
}
