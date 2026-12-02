#include "push_swap.h"

static void rotate(t_stack *stack)
{
    t_node *tmp;
    t_node *last;

    if (!stack || !stack->top || !stack->top->next)
        return ;

    tmp = stack->top;
    stack->top = tmp->next;
    stack->top->prev = NULL;

    last = stack->top;
    while (last->next)
        last = last->next;

    last->next = tmp;
    tmp->prev = last;
    tmp->next = NULL;
}

void ra(t_stack *a)
{
    rotate(a);
}

void rb(t_stack *b)
{
    rotate(b);
}

void rr(t_stack *a, t_stack *b)
{
    ra(a);
    rb(b);
}