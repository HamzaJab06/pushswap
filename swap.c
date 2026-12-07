#include "push_swap.h"

void    sa(t_list **a)
{
    t_list  *tmp1;
    t_list  *tmp2;

    if (*a && (*a)->next)
    {
        tmp1 = *a;
        tmp2 = (*a)->next;
        tmp1->next = tmp2->next;
        tmp2->next = tmp1;
        *a = tmp2;
        printf("sa\n");
    }
}

void    sb(t_list **b)
{
    t_list  *tmp1;
    t_list  *tmp2;

    if (*b && (*b)->next)
    {
        tmp1 = *b;
        tmp2 = (*b)->next;
        tmp1->next = tmp2->next;
        tmp2->next = tmp1;
        *b = tmp2;
        printf("sb\n");
    }
}

void    ss(t_list **a, t_list **b)
{
    t_list  *tmp1;
    t_list  *tmp2;

    if (*a && (*a)->next)
    {
        tmp1 = *a;
        tmp2 = (*a)->next;
        tmp1->next = tmp2->next;
        tmp2->next = tmp1;
        *a = tmp2;
    }
    if (*b && (*b)->next)
    {
        tmp1 = *b;
        tmp2 = (*b)->next;
        tmp1->next = tmp2->next;
        tmp2->next = tmp1;
        *b = tmp2;
    }
    printf("ss\n");
}