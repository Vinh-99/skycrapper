/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npizzali <npizzali@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 17:57:33 by npizzali          #+#    #+#             */
/*   Updated: 2026/08/16 18:19:44 by npizzali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush2.h"

int	check_borders(int *borders)
{
	int		i;
	int		summ;

	i = 0;
	summ = 0;
	while (borders[i])
	{
		if (i < 12 && (borders[i] + borders[i + 4] > 5))
			return (0);
		summ += borders[i];
		i++;
	}
	if (summ < 32 || summ > 36)
		return (0);
	return (1);
}

int	check_col(int **ar_sky, int const_col, int nb)
{
	int		row;

	row = 0;
	while (row < 4)
	{
		if (ar_sky[row][const_col] == nb)
			return (0);
		row++;
	}
	return (1);
}

int	check_row(int **ar_sky, int const_row, int nb)
{
	int		col;

	col = 0;
	while (col < 4)
	{
		if (ar_sky[const_row][col] == nb)
			return (0);
		col++;
	}
	return (1);
}
