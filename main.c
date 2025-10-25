/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:24:08 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/25 15:23:10 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>

int main(void)
{
	int	my = ft_atoi("9999999999999999999999999");
	int	origin = atoi("9999999999999999999999999");
	printf("my atoi : %d\n", my);
	printf("origin atoi : %d\n", origin);
    return 0;
}
