/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_funcs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 14:23:35 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/10 16:09:55 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_function(t_stack **source, t_stack **receive)
{
	t_stack	*node_to_push;

	if (NULL == *source)
		return ;
	node_to_push = *source;
	*source = (*source)->next;
	if (*source)
		(*source)->prev = NULL;
	if (NULL == *receive)
	{
		*receive = node_to_push;
		node_to_push->next = NULL;
	}
	else
	{
		node_to_push->next = *receive;
		node_to_push->next->prev = node_to_push;
		*receive = node_to_push;
	}
}

void	ft_push_a(t_stack **stack_a, t_stack **stack_b)
{
	ft_push_function(stack_b, stack_a);
	ft_printf("pa\n");
}

void	ft_push_b(t_stack **stack_a, t_stack **stack_b)
{
	ft_push_function(stack_a, stack_b);
	ft_printf("pb\n");
}
