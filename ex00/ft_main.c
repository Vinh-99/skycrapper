/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npizzali <npizzali@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 17:48:06 by npizzali          #+#    #+#             */
/*   Updated: 2026/08/18 15:25:36 by npizzali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush2.h"

int	*borders_array(char *str)
{
	int		i;
	int		index_border;
	int		*borders;

	i = 0;
	index_border = 0;
	borders = malloc(sizeof(int) * (17));
	if (!borders || !check_str(str))
	{
		write (1, "Error\n", 6);
		return (NULL);
	}
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '4')
			borders[index_border++] = str[i] - '0';
		i++;
	}
	return (borders);
}

int	**array_skycraper(void)
{
	int		**array;
	int		row;
	int		col;

	array = malloc(sizeof(int *) * 4);
	if (!array)
		return (NULL);
	row = 0;
	while (row < 4)
	{
		col = 0;
		array[row] = malloc(sizeof(int) * 4);
		if (!array[row])
			return (NULL);
		while (col < 4)
		{
			array[row][col] = 0;
			col++;
		}
		row++;
	}
	return (array);
}

int	solver_skycrapper(int **ar_sky, int *borders, int steps)
{
	int		row;
	int		col;
	int		i;

	if (steps == 16)
		return (check_all_pov(ar_sky, borders));
	row = steps / 4;
	col = steps % 4;
	i = 1;
	while (i <= 4)
	{
		if (check_row(ar_sky, row, i) && check_col(ar_sky, col, i))
		{
			ar_sky[row][col] = i;
			if (solver_skycrapper(ar_sky, borders, steps + 1) == 1)
				return (1);
			ar_sky[row][col] = 0;
		}
		i++;
	}
	return (0);
}
