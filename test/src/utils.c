/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yait-elm <yait-elm@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 11:31:37 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/20 11:31:39 by yait-elm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int check_strategy(char *arg)
{
    if(ft_strncmp(arg, "--simple", ft_strlen(arg) + 1) == 0)
        return (1);
    else if(ft_strncmp(arg, "--medium", ft_strlen(arg) + 1) == 0)
        return (2);
    else if(ft_strncmp(arg, "--complex", ft_strlen(arg) + 1) == 0)
        return (3);
    else if(ft_strncmp(arg, "--adaptive", ft_strlen(arg) + 1) == 0)
        return (0);
    else
        return (-1);
}

int     arg_is_flag(char *str)
{
    if (str[0] == '-' && str[1] == '-' && ft_isalpha(str[2]))
        return (1);
    return (0);
}

int     is_valid_input(char *tok)
{
    int i;

    i = 0;
    if(tok[i] == '-')
        i++;
    while(tok[i])
    {
        if(!ft_isdigit(tok[i]))
            return (0);
        i++;
    }
    return (1);
}

t_node *find_last_node(t_node *list)
{
    if (!list)
        return (NULL);
    while(list->next)
        list = list->next;
    return (list);
}

void    strategy_else(t_data *data)
{
    if(data->config.strategy == 1)
        simple(data->a, data->b);
    else if(data->config.strategy == 2)
        medium(data->a, data->b);
    else if(data->config.strategy == 3)
        sort_radix(data->a, data->b);
    else
        exit_error(data);
}