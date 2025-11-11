/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 13:28:06 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/09 13:40:12 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_index(t_stack **stack)
{
	t_stack	*node;
	t_stack	*node_next;

	node = (*stack);
	while (node != NULL)
	{
		node_next = (*stack);
		while (node_next != NULL)
		{
			if (node->value > node_next->value)
			{
				(node)->index++;
			}
			node_next = node_next->next;
		}
		node = node->next;
	}
}

int	index_binary(int index)
{
	int	binary_rep;

	binary_rep = 1;
	while (index > 1)
	{
		index = index / 2;
		binary_rep++;
	}
	return (binary_rep);
}

void	radix_sort(t_stack **stack_a, t_stack **stack_b, int stack_len)
{
	int	bit_shift;
	int	index_count;
	int	i;

	index_count = index_binary(stack_len -1);
	bit_shift = 0;
	while (bit_shift < index_count)
	{
		i = stack_len;
		while (i != 0)
		{
			if (!(((*stack_a)->index >> bit_shift) & 1))
				ft_push_b(stack_a, stack_b);
			else
				ft_rotate_a(stack_a);
			i--;
		}
		while (*stack_b)
			ft_push_a(stack_a, stack_b);
		bit_shift++;
	}
}
