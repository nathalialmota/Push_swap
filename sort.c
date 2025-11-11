/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 13:27:26 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/10 14:35:33 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bigger_node(t_stack *head)
{
	t_stack	*current;
	int		bigger;

	bigger = head->value;
	current = head;
	while (current)
	{
		if (current->value > bigger)
			bigger = current->value;
		current = current->next;
	}
	return (bigger);
}

int	lesser_node(t_stack *head)
{
	t_stack	*current;
	int		lesser;

	lesser = head->value;
	current = head;
	while (current)
	{
		if (current->value < lesser)
			lesser = current->value;
		current = current->next;
	}
	return (lesser);
}

void	move_to_top(int smallest, t_stack **stack)
{
	t_stack	*temp;

	temp = *stack;
	while (temp->value != smallest)
		temp = temp->next;
	if (temp->next == NULL)
	{
		ft_reverse_rotate_a(stack, NULL, NULL);
		return ;
	}	
	while ((*stack)->value != smallest)
		ft_rotate_a(stack);
}

void	sort_3(t_stack **stack)
{
	int	bigger;

	bigger = bigger_node(*stack);
	if ((*stack)->value == bigger)
		ft_rotate_a(stack);
	else if ((*stack)->next->value == bigger)
		ft_reverse_rotate_a(stack, NULL, NULL);
	if (((*stack)->value) > ((*stack)->next->value))
		ft_swap_a(stack);
}

void	sort_5(t_stack **stack_a, t_stack **stack_b)
{
	move_to_top(lesser_node(*stack_a), stack_a);
	ft_push_b(stack_a, stack_b);
	move_to_top(lesser_node((*stack_a)), stack_a);
	ft_push_b(stack_a, stack_b);
	sort_3(stack_a);
	ft_push_a(stack_a, stack_b);
	ft_push_a(stack_a, stack_b);
}
