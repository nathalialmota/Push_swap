/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 13:26:13 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/10 18:33:29 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **head)
{
	t_stack	*temp;

	if (head == NULL || *head == NULL)
		return ;
	while (*head != NULL)
	{
		temp = (*head)->next;
		free(*head);
		*head = temp;
	}
	*head = NULL;
}

void	handle_error(t_stack **a, t_stack **b)
{
	ft_putendl_fd("Error", 2);
	free_stack(a);
	free_stack(b);
	*a = NULL;
	*b = NULL;
	exit (EXIT_FAILURE);
}

void	create_node(t_stack **stack, int nbr, t_stack **a, t_stack **b)
{
	t_stack	*new_node;
	t_stack	*tmp;

	if (stack == NULL)
		handle_error(a, b);
	new_node = (malloc(sizeof(t_stack)));
	if (new_node == NULL)
		handle_error(a, b);
	new_node->value = nbr;
	new_node->index = 0;
	new_node->next = NULL;
	new_node->prev = NULL;
	if (*stack == NULL)
	{
		*stack = new_node;
		return ;
	}
	else
	{
		tmp = *stack;
		while (tmp->next != NULL)
			tmp = tmp->next;
		tmp->next = new_node;
		new_node->prev = tmp;
	}
}

void	make_stack(t_stack **a, char **argv, int argc, t_stack **b)
{
	long	value;
	int		i;

	digit_check(argv, a, b);
	i = 1;
	while (i < argc)
	{
		value = ft_atol(argv[i], a, b);
		if (value < INT_MIN || value > INT_MAX
			|| duplicate_check(a, value) == 1)
			handle_error(a, b);
		create_node (a, value, a, b);
		i++;
	}
}
