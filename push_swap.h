/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 18:46:39 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/10 18:25:10 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*prev;
	struct s_stack	*next;
}t_stack;

void	free_stack(t_stack **head);
void	handle_error(t_stack **a, t_stack **b);
int		ft_atol(char *str, t_stack **a, t_stack **b);
void	create_node(t_stack **stack, int nbr, t_stack **a, t_stack **b);
void	make_stack(t_stack **a, char **argv, int argc, t_stack **b);
t_stack	*find_top(t_stack **stack);
t_stack	*find_base(t_stack **stack);
void	*ft_swap_a(t_stack **swap);
void	*ft_swap_b(t_stack **swap);
void	ft_swap_rr(t_stack **swapa, t_stack **swapb);
void	ft_push_function(t_stack **source, t_stack **receive);
void	ft_push_a(t_stack **stack_a, t_stack **stack_b);
void	ft_push_b(t_stack **stack_a, t_stack **stack_b);
void	ft_reverse_rotate_a(t_stack **stack_a, t_stack **a, t_stack **b);
void	ft_reverse_rotate_b(t_stack **stack_b, t_stack **a, t_stack **b);
void	r_r_rr(t_stack **stack_a, t_stack **stack_b, t_stack **a, t_stack **b);
void	ft_rotate_a(t_stack **stack_a);
void	ft_rotate_b(t_stack **stack_b);
void	ft_rotate_rr(t_stack **stack_a, t_stack **stack_b);
void	set_index(t_stack **stack);
int		index_binary(int index);
void	radix_sort(t_stack **stack_a, t_stack **stack_b, int stack_len);
int		bigger_node(t_stack *head);
int		lesser_node(t_stack *head);
void	move_to_top(int smallest, t_stack **stack);
void	sort_3(t_stack **stack);
void	sort_5(t_stack **stack_a, t_stack **stack_b);
int		signal(char c);
int		digit_check(char **str, t_stack **a, t_stack **b);
int		duplicate_check(t_stack **stack, int value);
int		is_sorted(t_stack *stack, t_stack **a, t_stack **b);
int		check_arguments(int argc);

#endif