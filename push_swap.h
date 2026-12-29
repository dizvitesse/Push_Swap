/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsabbar <rsabbar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:05:38 by rsabbar           #+#    #+#             */
/*   Updated: 2026/12/29 12:12:24 by rsabbar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

#define SA 0
#define SB 1
#define SS 2
#define PA 3
#define PB 4
#define RA 5
#define RB 6
#define RR 7
#define RRA 8
#define RRB 9
#define RRR 10

#define ADAPTIVE 0
#define SIMPLE 1
#define MEDIUM 2
#define COMPLEX 3

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				size;
	int				count[11];
}					t_stack;

typedef struct s_config
{
	int				strategy;
	int				bench;
}					t_config;

typedef struct s_data
{
	t_stack			*a;
	t_stack			*b;
	t_config		config;
}					t_data;

/* tmp */
int					print_node(t_node *node);

/*-----operation-----*/
// swap
void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);
// push
void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);

// rotate
void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);
// reverse_rotate
void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);

/*-----sorting-----*/
void				simple(t_stack *a, t_stack *b);
void				medium(t_stack *a, t_stack *b);
void				complex(t_stack *a, t_stack *b);
void				adaptive_strategy(t_stack *a, t_stack *b, float disorder);
void				assign_ranks(t_stack *a);
 int	find_min(t_stack *a);
float				compute_disorder(t_stack *a);
int					is_sorted(t_stack *a);
void				tiny(t_stack *a, t_stack *b);

/* -----------stack------------- */
t_stack				*stack_init(void);
void				stack(t_data *data);
void				add_node_back(t_node **head, t_node *new);
int					append_data(t_stack *stack, int value);
t_node				*creat_node(int value);

/* -----free-------- */
void				free_stack(t_stack *s);
void				free_data(t_data *data);
void				exit_error(t_data *data);
void				free_split(char **tokens);

/* ------------utils------------ */
t_node				*find_last_node(t_node *list);
int					is_valid_input(char *tok);
int					arg_is_flag(char *str);
int					check_strategy(char *arg);
void				strategy_else(t_data *data);
int					has_dup(t_stack *a);
void    print_bench(t_data *data, float disorder);

/* ------parsing------------ */
void				parse_flag(char *arg, t_data *data);
void				parse_token(char *tok, t_data *data, char **tokens);
void				parse_arg(char *arg, t_data *data);
void				parse_args(int argc, char **argv, t_data *data);

/* ------libft--------- */
int					ft_atoi(const char *str, int *value);
int					ft_isalpha(int c);
int					ft_isdigit(int c);
int					ft_strncmp(const char *s1, const char *s2, size_t n);
char				**ft_split(char const *s, char c);
size_t				ft_strlen(const char *str);
#endif