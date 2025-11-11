/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_funcs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 14:28:05 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/09 15:26:07 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ft_swap_a(t_stack **swap)
{
	t_stack	*top;
	t_stack	*prox_node;

	top = *swap;
	prox_node = top->next;
	top->next = prox_node->next;
	if (prox_node->next != NULL)
		prox_node->next->prev = top;
	prox_node->prev = top->prev;
	top->prev = prox_node;
	if (top->prev != NULL)
		top->prev->next = prox_node;
	prox_node->next = top;
	*swap = prox_node;
	ft_printf("sa\n");
	return (0);
}

void	*ft_swap_b(t_stack **swap)
{
	t_stack	*top;
	t_stack	*prox_node;

	top = *swap;
	prox_node = top->next;
	top->next = prox_node->next;
	if (prox_node->next != NULL)
		prox_node->next->prev = top;
	prox_node->prev = top->prev;
	top->prev = prox_node;
	if (top->prev != NULL)
		top->prev->next = prox_node;
	prox_node->next = top;
	*swap = prox_node;
	ft_printf("sb\n");
	return (0);
}

void	ft_swap_rr(t_stack **swapa, t_stack **swapb)
{
	ft_swap_a(swapa);
	ft_swap_b(swapb);
	ft_printf("ss\n");
}
