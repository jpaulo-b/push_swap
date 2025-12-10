/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpaulo-b <jpaulo-b@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:45:44 by jpaulo-b          #+#    #+#             */
/*   Updated: 2025/12/08 15:45:44 by jpaulo-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

// ft_atol for checking INT_MAX and INT_MIN
long	ft_atol(const char *nptr)
{
	long	res;
	long	sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = res * 10 + (nptr[i] - '0');
		i++;
	}
	return (res * sign);
}

//  ft_init loads the set of ints in stack_a list, initially empty (tmp) and 
//  finally with the numbers in content (res)
t_list	*ft_init(char **ag, int ac, t_swap *tab)
{
	t_list	*tmp;
	t_list	*res;
	int		i;
	long	nbr;

	i = 1;
	if (ac == 2)
		i = 0;
	tmp = NULL;
	res = NULL;
	tab->flag = 0;
	while (ag[i])
	{
		nbr = ft_atol(ag[i]);
		if (nbr > INT_MAX || nbr < INT_MIN || ft_check(res, nbr, ag[i]) == 0)
		{
			tab->flag = 1;
			return (res);
		}
		tmp = ft_lstnew(nbr);
		ft_lstadd_back(&res, tmp);
		tmp->index = -1;
		i++;
	}
	return (res);
}

//  to reduce main lines
char	**handle_args(int ac, char **av)
{
	char	**args;
	
	if (ac == 1)
		return (0);
	if (ac == 2)
		args = ft_split(av[1], ' ');
	else
		args = av;
	return (args);
}

//  ft_init and check_sort --> main.c; add_index --> index.c
int	main(int ac, char **av)
{
	t_swap	*tab;
	char	**args;

	args = handle_args(ac, av);
	if (!args)
		return (0);
	tab = (t_swap *)malloc(sizeof(t_swap));
	if (!tab)
		return (-1);
	tab->stack_a = ft_init(args, ac, tab);
	if (tab->flag == 1)
	{
		free_tab(tab, 1);
		return (free_args(args, av));
	}
	tab->stack_b = NULL;
	tab->asize = ft_lstsize(tab->stack_a);
	tab->bsize = ft_lstsize(tab->stack_b);
	add_index(tab->stack_a);
	check_sort(tab);
	(void)free_args(args, av);
	free_tab(tab, 0);
	return (0);
}
