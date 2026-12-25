/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yait-elm <yait-elm@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:40:15 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/18 09:40:17 by yait-elm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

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

int print_node(t_node *node)
{
    if (!node)
    {
        ft_printf("top of stack is NULL");
        return (1337);
    }
    ft_printf("-----nodes-----\n");
    while (node)
    {
        ft_printf("%d  -->> ", node->value);
        node = node->next;
    }
    ft_printf("NULL\n");
    return 1;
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
        exit_error(data);//to improve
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
}

int main(int argc, char **argv)
{
    t_data data;
    double disorder;

    if(argc < 2)
        return (0);
    /*--we should initialize the 2 stacks--*/
    stack(&data);
    parse_args(argc, argv, &data);
    disorder = compute_disorder(data.a);
    print_node(data.a->top);
    printf("the disorder of given input is : %lf\n", disorder);
    //if(data.config.strategy == 0)
    //    adaptive_strategy(data.a, data.b, disorder);
    //else
    //    strategy_else(&data);
    //ft_printf("hello");
}