/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nade-lim <nade-lim@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 13:25:13 by nade-lim          #+#    #+#             */
/*   Updated: 2025/02/10 18:34:02 by nade-lim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atol(char *str, t_stack **a, t_stack **b)
{
	int			i;
	long long	nbr;
	int			sign;

	i = 0;
	nbr = 0;
	sign = 1;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			handle_error(a, b);
		nbr = (nbr * 10) + (str[i] - '0');
		if (nbr > INT_MAX || nbr < INT_MIN)
			handle_error(a, b);
		i++;
	}
	return (nbr * sign);
}

int	main(int argc, char **argv)
{
	t_stack		*a;
	t_stack		*b;

	a = NULL;
	b = NULL;
	if (argc == 1)
		return (1);
	else
	{
		make_stack(&a, argv, argc, &b);
		if (is_sorted (a, &a, &b) == 0)
		{	
			if (argc <= 4)
				sort_3(&a);
			else if (argc <= 6)
				sort_5(&a, &b);
			else
			{
				set_index(&a);
				radix_sort(&a, &b, (argc - 1));
			}
		}
	}
	free_stack(&a);
	return (0);
}
