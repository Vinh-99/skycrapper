/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinhqnt <vinhqnt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 05:03:20 by vinhqnt           #+#    #+#             */
/*   Updated: 2026/08/16 05:03:20 by vinhqnt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush2.h"

int	main(int argc, char *argv[])
{
	int		*borders;
	int		**ar_sky;

	if (argc == 2)
	{
		borders = borders_array(argv[1]);
		if (!borders)
			return (-1);
		ar_sky = array_skycraper();
		if (solver_skycrapper(ar_sky, borders, 0) == 1)
			print_grid(ar_sky, 4, 4);
		else
			write (1, "Error\n", 6);
		free(ar_sky);
		free(borders);
	}
	else
		write (1, "Error\n", 6);
}
