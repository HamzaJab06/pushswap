#include "push_swap.h"

void    pa(t_list **a, t_list **b)
{
    t_list *tmp;
    
    if (*b)
    {
        tmp = (*b)->next;
        (*b)->next = *a;
        *a = *b;
        *b = tmp;
        printf("pa\n");
    }
}

void    pb(t_list **a, t_list **b)
{
    t_list *tmp;
    
    if (*a)
    {
        tmp = (*a)->next;
        (*a)->next = *b;
        *b = *a;
        *a = tmp;
        printf("pb\n");
    }
}
