/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpaulo-b <jpaulo-b@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:59:02 by jpaulo-b          #+#    #+#             */
/*   Updated: 2025/12/10 17:45:33 by jpaulo-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pushswap.h"

//  ft_check checks if chars *nbr are digits (or the first one '-' or '+')
int	ft_check(t_list *lst, int n, char *nbr)
{
	t_list	*tmp;
	int		i;
	
	tmp = lst;
	i = 0;

	if (!(nbr[i] == '-' || nbr[i] == '+' || ft_isdigit(nbr[i])))
		return (0);
	i++;
	while (nbr[i])
	{
		if(!(ft_isdigit(nbr[i])))
		return (0);
	i++;
	}
	while (tmp)
	{
		if (tmp->content == n)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

//  free_args frees the array of strings malloc'ed in ft_lstnew()
int	free_args(char **args, char **av)
{
	int	i;
	
	i = 0;
	if (args == av)
		return (-1);
	else if (args)
	{
		while (args[i])
		{
			if (args[i])
			free(args[i]);
		i++;
	}
	free(args);
}
return (-1);
}

//  frees tab (all the nodes and header)
void	free_tab(t_swap *tab, int flg)
{
	t_list *stack_a = tab->stack_a;
	t_list *temp;
	
	while(stack_a)
	{
		temp = stack_a->next;
		free(stack_a);
		stack_a= temp;
	}
	free(tab);
	if (flg == 1)
		ft_putstr_fd("Error\n", 2);
}
