/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yait-elm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 11:19:02 by yait-elm          #+#    #+#             */
/*   Updated: 2026/12/28 11:19:08 by yait-elm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void     print_err(char *s)
{
    while(*s)
    {
        write(2, s, 1);
        s++;
    }
}

static void     putnbr_err(int i)
{
    int c;

    if(i > 9)
        putnbr_err(i / 10);
    c = i % 10 + '0';
    write(2, &c, 1);
}

static void    print_ops(int *count)
{
    static char *name[11] = {"sa", "sb", "ss", "pa", "pb",
         "ra", "rb", "rr", "rra", "rrb", "rrr"};
    int i;

    i = 0;
    while(i < 11)
    {
        if(i == SA || i == RA)
            print_err("[bench] ");
        print_err(name[i]);
        print_err(": ");
        putnbr_err(count[i]);
        if(i == PB || i == RRR)
            print_err("\n");
        else
            print_err(" ");
        i++;
    }
}

static void     print_header(int strategy , int disorder)
{
    static char *name[4] = {"Adaptive", "Simple", "Medium", "Complex"};
    static char *complexity[4] = {"", "O(n²)", "O(n√n)", "O(n log n)"};

    print_err("[bench] disorder:  ");
    putnbr_err(disorder / 100);
    print_err(".");
    if(disorder % 100 < 10)
        print_err("0");
    putnbr_err(disorder % 100);
    print_err("%\n[bench] strategy:  ");
    print_err(name[strategy]);
    print_err(" / ");
    if(strategy == ADAPTIVE && disorder == 0)
        strategy = 0;
    else if(strategy == ADAPTIVE && disorder < 2000)
        strategy = SIMPLE;
    else if(strategy == ADAPTIVE && disorder < 5000)
        strategy = MEDIUM;
    else if(strategy == ADAPTIVE)
        strategy = COMPLEX;
    print_err(complexity[strategy]);
    print_err("\n");
}

void    print_bench(t_data *data, float disorder)
{
    int total;
    int i;
    int count[11];

    if(!data->config.bench)
        return ;
    i = 0;
    total = 0;
    while(i < 11)
    {
        count[i] = data->a->count[i] + data->b->count[i];
        total += count[i];
        i++;
    }
    print_header(data->config.strategy, (int)(disorder * 10000 + 0.5f));
    print_err("[bench] total_ops: ");
    putnbr_err(total);
    print_err("\n");
    print_ops(count);
}
