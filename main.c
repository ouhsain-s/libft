/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:24:08 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/22 13:51:54 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>

int main(void)
{
	int fd = open("filetst.txt", O_RDWR);
	ft_putendl_fd("hi i'am", fd);
	ft_putendl_fd("salah dine", fd);
	ft_putnbr_fd(20, fd);
	ft_putstr_fd("year's old", fd);
	//printf("%s",cs);
    return 0;
}
