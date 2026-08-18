/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npizzali <npizzali@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 05:03:24 by vinhqnt           #+#    #+#             */
/*   Updated: 2026/08/18 15:00:53 by npizzali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush2.h"

int	check_all_pov(int	**ar_sky, int *borders)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (!check_top_view(ar_sky, i, borders)
			|| !check_bottom_view(ar_sky, i, borders))
			return (0);
		if (!check_left_view(ar_sky, i, borders)
			|| !check_right_view(ar_sky, i, borders))
			return (0);
		i++;
	}
	return (1);
}

int	check_left_view(int **ar_sky, int row, int *borders)
{
	int		col;
	int		bld_seen;
	int		current_max;
	int		brd_value;

	col = 0;
	bld_seen = 0;
	current_max = 0;
	brd_value = borders[8 + row];
	while (col < 4)
	{
		if (ar_sky[row][col] > current_max)
		{
			current_max = ar_sky[row][col];
			bld_seen++;
		}
		col++;
	}
	if (bld_seen != brd_value)
		return (0);
	return (1);
}

int	check_right_view(int **ar_sky, int row, int *borders)
{
	int		col;
	int		bld_seen;
	int		current_max;
	int		brd_value;

	col = 3;
	bld_seen = 0;
	current_max = 0;
	brd_value = borders[12 + row];
	while (col >= 0)
	{
		if (ar_sky[row][col] > current_max)
		{
			current_max = ar_sky[row][col];
			bld_seen++;
		}
		col--;
	}
	if (bld_seen != brd_value)
		return (0);
	return (1);
}

int	check_top_view(int **ar_sky, int col, int *borders)
{
	int		row;
	int		bld_seen;
	int		current_max;
	int		brd_value;

	row = 0;
	bld_seen = 0;
	current_max = 0;
	brd_value = borders[0 + col];
	while (row < 4)
	{
		if (ar_sky[row][col] > current_max)
		{
			current_max = ar_sky[row][col];
			bld_seen++;
		}
		row++;
	}
	if (bld_seen != brd_value)
		return (0);
	return (1);
}

int	check_bottom_view(int **ar_sky, int col, int *borders)
{
	int		row;
	int		bld_seen;
	int		current_max;
	int		brd_value;

	row = 3;
	bld_seen = 0;
	current_max = 0;
	brd_value = borders[4 + col];
	while (row >= 0)
	{
		if (ar_sky[row][col] > current_max)
		{
			current_max = ar_sky[row][col];
			bld_seen++;
		}
		row--;
	}
	if (bld_seen != brd_value)
		return (0);
	return (1);
}
