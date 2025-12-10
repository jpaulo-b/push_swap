/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpaulo-b <jpaulo-b@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 10:59:41 by jpaulo-b          #+#    #+#             */
/*   Updated: 2025/12/08 16:38:21 by jpaulo-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//  part of ft_printf
#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

/*int	main(void)
{
	ft_putchar('m');
	return (0);
}*/
