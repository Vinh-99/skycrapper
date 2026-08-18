/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush2.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npizzali <npizzali@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 05:03:30 by vinhqnt           #+#    #+#             */
/*   Updated: 2026/08/17 20:15:41 by npizzali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH2_H
# define RUSH2_H

# include <unistd.h>
# include <stdlib.h>

int		*borders_array(char *str);
int		**array_skycraper(void);
int		solver_skycrapper(int **ar_sky, int *borders, int steps);

int		check_col(int **ar_sky, int const_col, int nb);
int		check_row(int **ar_sky, int const_row, int nb);

int		check_all_pov(int	**ar_sky, int *borders);
int		check_left_view(int **ar_sky, int row, int *borders);
int		check_right_view(int **ar_sky, int row, int *borders);
int		check_top_view(int **ar_sky, int col, int *borders);
int		check_bottom_view(int **ar_sky, int col, int *borders);

int		check_str(char *str);
int		is_nb_space(char c);

void	print_grid(int	**grid, int rows, int col);
void	put_str(char *str);

#endif