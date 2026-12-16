/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 06:47:05 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 08:23:36 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "push_swap.h"
# include "utils/get_next_line.h"

int	str2op(char *op);
int	ft_strcmp(const char *s1, const char *s2);
int	parse_args_checker(int argc, char **argv, t_data *data);

#endif
