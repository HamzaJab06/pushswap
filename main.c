
#include "push_swap.h"

int main(int argc, char *argv[])
{
  t_list *a = NULL;
  t_list *b = NULL;
  char  **splitted;
  int   flags_s_b_sset[3] = {0, 0, 0};

  if (argc == 1 || argv[1][0] == '\0')
    return(1);
  splitted = read_args(argc, argv, flags_s_b_sset);
  stack_init(&a, splitted);
  pb(&a, &b);
  pb(&a, &b);
  pb(&a, &b);
  rrr(&a, &b);
  pa(&a, &b);
  ra(&a);
  rb(&b);

// under this line everything is for testing !!!!!!!!!!!!!!!!!
  t_list *current;
int     count;

current = a;
count = 0;
while (current)
{
    printf("Node %d: %d\n", count, current->num);
    current = current->next;
    count++;
}
printf("Total nodes: %d\n", count);

current = b;
count = 0;
while (current)
{
    printf("Node %d: %d\n", count, current->num);
    current = current->next;
    count++;
}
printf("Total nodes: %d\n", count);
}
