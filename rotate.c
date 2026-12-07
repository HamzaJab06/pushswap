#include "push_swap.h"

void    ra(t_list **a)
{
    t_list  *tmp1;
    t_list  *tmp2;
    
    if (*a && (*a)->next)
    {
        tmp1 = *a;
        tmp2 = ft_lstlast(*a);
        *a = (*a)->next;
        tmp2->next = tmp1;
        tmp1->next = NULL;
        printf("ra\n");

    }
}

void    rb(t_list **b)
{
    t_list  *tmp1;
    t_list  *tmp2;
    
    if (*b && (*b)->next)
    {
        tmp1 = *b;
        tmp2 = ft_lstlast(*b);
        *b = (*b)->next;
        tmp2->next = tmp1;
        tmp1->next = NULL;
        printf("rb\n");

    }
}

void    rr(t_list **a, t_list **b)
{
    t_list  *tmp1;
    t_list  *tmp2;
    int rotated;

    rotated = 0;
    if (*a && (*a)->next)
    {
        tmp1 = *a;
        tmp2 = ft_lstlast(*a);
        *a = (*a)->next;
        tmp2->next = tmp1;
        tmp1->next = NULL;
        rotated = 1;
    }
    if (*b && (*b)->next)
    {
        tmp1 = *b;
        tmp2 = ft_lstlast(*b);
        *b = (*b)->next;
        tmp2->next = tmp1;
        tmp1->next = NULL;
        rotated = 1;
    }
    if (rotated)
        printf("rr\n");
}