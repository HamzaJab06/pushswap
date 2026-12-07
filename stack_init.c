#include "push_swap.h"

int is_duplicate(t_list *a, long num)
{
    t_list  *current;

    current = a;
    while(current)
    {
        if (current->num == num)
            return (1);
        current = current->next;
    }
    return(0);
}

void    stack_init(t_list **a, char **splitted)
{
    int i;
    t_list  *new;
    long    num;
    
    i = 0;
    while (splitted[i])
    {
        num = ft_atol(splitted[i]);
        if (num > INT_MAX || num < INT_MIN || is_duplicate(*a, num))
            exit (1);
            //free all and print error
        else
        {
            new = ft_lstnew(num);
            if (new)
                ft_lstadd_back(a, new);
        }
        i++;
    }
}