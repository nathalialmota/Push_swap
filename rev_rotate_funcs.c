/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_funcs.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 14:24:19 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/12 12:59:03 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_rotate_a(t_stack **stack_a, t_stack **a, t_stack **b)
{
	t_stack	*last_node;

	if (*stack_a == NULL)
		handle_error(a, b);
	last_node = find_base(stack_a);
	last_node->next = *stack_a;
	last_node->prev->next = NULL;
	last_node->prev = NULL;
	(*stack_a)->prev = last_node;
	*stack_a = last_node;
	ft_printf("rra\n");
}

void	ft_reverse_rotate_b(t_stack **stack_b, t_stack **a, t_stack **b)
{
	t_stack	*last_node;

	if (*stack_b == NULL)
		handle_error(a, b);
	last_node = find_base(stack_b);
	last_node->prev->next = NULL;
	last_node->next = *stack_b;
	last_node->prev = NULL;
	*stack_b = last_node;
	last_node->next->prev = last_node;
	ft_printf("rrb\n");
}

void	r_r_rr(t_stack **stack_a, t_stack **stack_b, t_stack **a, t_stack **b)
{
	ft_reverse_rotate_a(stack_a, a, b);
	ft_reverse_rotate_b(stack_b, a, b);
	ft_printf("rrr\n");
}
