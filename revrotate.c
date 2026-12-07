#include "push_swap.h"

t_list  *new_last(t_list *lst)
{
    t_list	*current;

	current = lst;
	while (current && current->next && (current->next)->next)
		current = current->next;
	return (current);
}

void    rra(t_list **a)
{
    t_list  *tmp1;
    t_list  *tmp2;

    if (*a && (*a)->next)
    {
        tmp1 = new_last(*a);
        tmp2 = ft_lstlast(*a);
        tmp2->next = *a;
        *a = tmp1->next;    
        tmp1->next = NULL;
        printf("rra\n");
    }
}

void    rrb(t_list **b)
{
    t_list  *tmp1;
    t_list  *tmp2;

    if (*b && (*b)->next)
    {
        tmp1 = new_last(*b);
        tmp2 = ft_lstlast(*b);
        tmp2->next = *b;
        *b = tmp1->next;    
        tmp1->next = NULL;
        printf("rrb\n");
    }
}

void    rrr(t_list **a, t_list **b)
{
    t_list  *tmp1;
    t_list  *tmp2;
    int rotated;

    rotated = 0;
    if (*a && (*a)->next)
    {
        tmp1 = new_last(*a);
        tmp2 = ft_lstlast(*a);
        tmp2->next = *a;
        *a = tmp1->next;    
        tmp1->next = NULL;
        rotated = 1;
    }
    if (*b && (*b)->next)
    {
        tmp1 = new_last(*b);
        tmp2 = ft_lstlast(*b);
        tmp2->next = *b;
        *b = tmp1->next;    
        tmp1->next = NULL;
        rotated = 1;
    }
    if(rotated)
        printf("rrr\n");
}