/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_loop.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sfiorini <sfiorini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 11:24:41 by sfiorini          #+#    #+#             */
/*   Updated: 2025/07/29 17:38:47 by sfiorini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../cubed.h"

int	draw_loop(t_exec *exec)
{
	draw_bg(exec, exec->color_f, exec->color_c);
	movement(&exec->p, exec->map);
	rotation(&exec->p);
	tred_word(exec, 0);
	mlx_put_image_to_window(exec->mlx, exec->win, exec->img, 0, 0);
	return (0);
}

void	if_animation(t_exec *exec, int *j)
{
	if (exec->button == 1)
	{
		exec->button = 0;
		*j = 0;
	}
	if (*j < 15)
	{
		draw_animation(exec);
		(*j)++;
	}
}
