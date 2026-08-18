/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_annex.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npizzali <npizzali@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 05:03:26 by vinhqnt           #+#    #+#             */
/*   Updated: 2026/08/16 18:14:20 by npizzali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush2.h"

int	is_nb_space(char c)
{
	if ((c >= '1' && c <= '4') || c == ' ')
		return (1);
	return (0);
}

int	check_str(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (i % 2 == 0)
		{
			if (str[i] < '1' || str[i] > '4')
				return (0);
		}
		else
		{
			if (str[i] != ' ')
				return (0);
		}
		i++;
	}
	if (i != 31)
		return (0);
	return (1);
}

void	put_str(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	print_grid(int	**grid, int rows, int col)
{
	int		i;
	int		j;
	char	c;

	i = 0;
	while (i < rows)
	{
		j = 0;
		while (j < col)
		{
			c = grid[i][j] + 48;
			write (1, &c, 1);
			if (j < col - 1)
				write (1, " ", 1);
			j++;
		}
		write (1, "\n", 1);
		i++;
	}
}
