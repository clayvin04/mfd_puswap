#include "push_swap.h"

static void swap(t_stack *stack)
{
    t_node *tmp;
    t_node *second;
    t_node *third;

    if (!stack || !stack->top || !stack->top->next)
        return ;

    tmp = stack->top;
    second = tmp->next;
    third = second->next;

    stack->top = second;
    second->prev = NULL;
    second->next = tmp;
    tmp->prev = second;
    tmp->next = third;
    if (third)
        third->prev = tmp;
}

void sa(t_stack *a)
{
    swap(a);
}

void sb(t_stack *b)
{
    swap(b);
}

void ss(t_stack *a, t_stack *b)
{
    swap(a);
    swap(b);
}