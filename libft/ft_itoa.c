/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpaulo-b <jpaulo-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:39:56 by jpaulo-b          #+#    #+#             */
/*   Updated: 2025/12/05 15:50:03 by jpaulo-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	abs_val(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

int	get_len(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int nbr)
{
	int		len;
	char	*sn;

	len = get_len(nbr);
	sn = (char *)malloc(sizeof(char) * (len + 1));
	if (!sn)
		return (NULL);
	sn[len] = '\0';
	if (nbr < 0)
		sn[0] = '-';
	else if (nbr == 0)
		sn[0] = '0';
	while (nbr)
	{
		len--;
		sn[len] = abs_val(nbr % 10) + '0';
		nbr = nbr / 10;
	}
	return (sn);
}
