/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcastro- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:29:07 by kcastro-          #+#    #+#             */
/*   Updated: 2026/01/13 19:30:12 by kcastro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}					t_list;

/* Parser */
t_list				*parse_args(int ac, char **av);

/* Stack Operations */
void				pa(t_list **a, t_list **b, int print);
void				pb(t_list **a, t_list **b, int print);
void				sa(t_list **a, int print);
void				sb(t_list **b, int print);
void				ss(t_list **a, t_list **b, int print);
void				ra(t_list **a, int print);
void				rb(t_list **b, int print);
void				rr(t_list **a, t_list **b, int print);
void				rra(t_list **a, int print);
void				rrb(t_list **b, int print);
void				rrr(t_list **a, t_list **b, int print);

/* Utils List */
t_list				*ft_lstnew(int value);
void				ft_lstadd_back(t_list **lst, t_list *new_node);
int					ft_lstsize(t_list *lst);
t_list				*ft_lstlast(t_list *lst);
void				ft_lstclear(t_list **lst);

/* Utils Sort */
void				assign_indices(t_list *stack);
int					is_sorted(t_list *stack);
int					find_max_pos(t_list *stack);
int					find_min_pos(t_list *stack);

/* Sort Algorithms */
void				sort_small(t_list **a, t_list **b);
void				sort_large(t_list **a, t_list **b);

/* Error */
void				error_exit(t_list **stack);

#endif
