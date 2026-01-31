/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   check_result.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: mmelo <mmelo@student.codam.nl>               +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/01/31 14:23:49 by mmelo         #+#    #+#                 */
/*   Updated: 2026/01/31 16:53:22 by swetting      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

int	line_checker(int h, int *line)
{
	int		n_bars;
	int		visible;
	int		i;
	int		j;

	i = -1;
	j = -1;
	n_bars = 0;
	visible = 0;
	while (++i < 4)
	{
		while (++j < i)
			{
				if (line[i] <= line[j])
					break ;
				visible += 1;
			}
		if (visible == i)
			n_bars += 1;
		j = -1;
		visible = 0;
	}
	return (n_bars == h);
}

void	ft_rev_int_tab(int *tab, int size)
{
	int		n;
	int		i;

	i = 0;
	while (i < size / 2)
	{
		n = tab[i];
		tab[i] = tab[size - i -1];
		tab[size - i -1] = n;
		i++;
	}
}

void	transpose(int heights[4][4])
{
	int		i;
	int		j;
	int		heights_[4][4];

	i = -1;
	j = -1;
	while (++i < 4)
	{
		while (++j < 4)
			heights_[i][j] = heights[j][i];
	}
	while (++i < 4)
	{
		while (++j < 4)
			heights[i][j] = heights_[i][j];
	}
}

int	puzzle_checker(int heights[4][4], int view_point[4][4])
{
	int		i;
	int		correct_lines;
	
	i = -1;
	correct_lines = 0;
	while (++i < 4)
		correct_lines += line_checker(view_point[0][i], heights[i]);
	i = -1;
	while (++i < 4)
	{
		ft_rev_int_tab(heights[i], 4);
		correct_lines += line_checker(view_point[1][i], heights[i]);
		ft_rev_int_tab(heights[i], 4);
	}
	i = -1;
	while (++i < 4)
		correct_lines += line_checker(view_point[2][i], heights[i]);
	i = -1;
	transpose(heights);
	while (++i < 4)
	{
		ft_rev_int_tab(heights[i], 4);
		correct_lines += line_checker(view_point[3][i], heights[i]);
	}
	return (correct_lines == 16);
}

// #include <stdio.h>
// int main()
// {
// 	int line[4] = {4, 2, 3, 4};
// 	int	heights[4][4] = {{1, 2, 3, 4}, {1, 2, 3, 4}, {3, 4, 1, 2}, {4, 1, 2, 3}};
// 	int view_point[4][4] = {{4, 3, 2, 1}, {1, 2, 2, 2}, {4, 3, 2, 1}, {1, 2, 2, 2}};
// 	printf("%i", line_checker(1, line));
// 	printf("%i", puzzle_checker(heights, view_point));
// }