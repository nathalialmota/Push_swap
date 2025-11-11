/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verifi.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 12:27:57 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/10 18:23:53 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	signal(char c)
{
	return (c == '-' || c == '+');
}

int	digit_check(char **str, t_stack **a, t_stack **b)
{
	int		i;
	int		j;

	i = 1;
	while (str[i])
	{
		if (signal(str[i][0]) && !ft_isdigit(str[i][1]))
			handle_error(a, b);
		j = 0;
		if (signal(str[i][j]))
			j++;
		while (str[i][j] != '\0')
		{
			if (ft_isdigit(str[i][j]) == 0)
				handle_error(a, b);
			j++;
		}
		i++;
	}
	return (1);
}

int	duplicate_check(t_stack **stack, int value)
{
	t_stack	*aux;

	aux = (*stack);
	while (aux != NULL)
	{
		if (aux->value == value)
			return (1);
		aux = aux->next;
	}
	return (0);
}

int	is_sorted(t_stack *stack, t_stack **a, t_stack **b)
{
	if (NULL == stack)
		handle_error(a, b);
	while (stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}
