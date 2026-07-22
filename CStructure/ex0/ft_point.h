/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_point.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: urastell <urastell@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 08:30:04 by urastell          #+#    #+#             */
/*   Updated: 2026/07/21 17:07:14 by urastell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_POINT_H
# define FT_POINT_H

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

#endif
/*#include "ft_point.h"
#include "stdio.h"

void    set_point(t_point *point)
{
        point->x = 42;
        point->y = 21;
}

int     main(void)
{
        t_point point;
        set_point(&point);
        printf("x = %d et y = %d", point.x, point.y);
        return (0);
}*/
