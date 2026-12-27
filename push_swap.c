/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:40:15 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/25 15:30:08 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    parse_flag(char *arg, t_data *data)
{
    if(ft_strncmp(arg, "--bench", ft_strlen(arg) + 1) == 0)
        data->config.bench = 1;
    data->config.strategy = check_strategy(arg);
}

void    parse_token(char *tok, t_data *data, char **tokens)
{
    int value;

    value = 0;
    if(!is_valid_input(tok) || !ft_atoi(tok, &value) || !append_data(data->a, value))
    {
       free_split(tokens);
       exit_error(data);
    }
}

void    parse_arg(char *arg, t_data *data)
{
    char **tokens;
    int     i;

    tokens = ft_split(arg, ' ');
    if(!tokens)
        exit_error(data);
    if(!tokens[0])
    {
        free_split(tokens);
        exit_error(data);
    }
    i = 0;
    while(tokens[i])
    {
        parse_token(tokens[i], data, tokens);
        i++;
    }
    free_split(tokens);
}

void    parse_args(int argc, char **argv, t_data *data)
{
    int i;

    i = 1;
    while (i < argc)
    {
        if(arg_is_flag(argv[i]))
            parse_flag(argv[i], data);
        else
            parse_arg(argv[i], data);
        i++;
    }
    if(has_dup(data->a))
        exit_error(data);
}

int main(int argc, char **argv)
{
    t_data data;
    float disorder;

    if(argc < 2)
        return (0);
    stack(&data);
    parse_args(argc, argv, &data);
    disorder = compute_disorder(data.a);
    if(data.config.strategy == 0)
        adaptive_strategy(data.a, data.b, disorder);
    else
        strategy_else(&data);
    free_data(&data);
}