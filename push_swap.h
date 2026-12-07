#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>
#include <limits.h>

typedef struct   s_list
{
    int num;
    struct s_list *next;
    struct s_list *back;
}   t_list;


char  **read_args(int argc, char *argv[], int *flags);
void  read_flag(int *flags, char *str);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strlen(const char *s);
char	**ft_split(char const *s, char c);
int	arg_size(char *num);
void	ft_splitadd(char **list, int argc, int ind, char *argv[]);
long	ft_atol(const char *nptr);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
t_list	*ft_lstnew(int num);
void    stack_init(t_list **a, char **splitted);
void    sa(t_list **a);
void    sb(t_list **b);
void    ss(t_list **a, t_list **b);
void    pa(t_list **a, t_list **b);
void    pb(t_list **a, t_list **b);
void    ra(t_list **a);

void    rb(t_list **b);
void    rr(t_list **a, t_list **b);
void    rra(t_list **a);
void    rrb(t_list **b);
void    rrr(t_list **a, t_list **b);

#endif

