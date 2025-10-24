/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souhsain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:24:08 by souhsain          #+#    #+#             */
/*   Updated: 2025/10/23 22:47:24 by souhsain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>

int main(void)
{
	int n = 88;
	int b = 44;
	t_list	*head;
	t_list	node0;
	t_list	node1;
	t_list	node2;

	head = &node0;
	node0.content = &n;
	
	ft_lstadd_front(&head, &node1);
	head->content = &n;
	node2.content = &b;
	ft_lstadd_back(&head, &node2);
	int g = *(int *)head->content;
	printf("%d\n", g);

	
    return 0;
}
