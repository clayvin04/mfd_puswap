#include "push_swap.h"

static void reverse(t_stack *stack)
{
    t_node *tmp;
    t_node *last;

    if(!stack || !stack->top || !stack->top->next)
        return;
    
    tmp = stack->top;
    while (tmp->next->next)
    {
        tmp = tmp->next;
    }
    last = tmp->next;
    stack->top->prev = last;
    last->next = stack->top;
    stack->top = last;
    last->prev = NULL;
    tmp->next = NULL;
  
}

void rra(t_stack *a)
{
    reverse(a);
}

void rrb(t_stack *b)
{
    reverse(b);
}

void rrr(t_stack *a, t_stack *b)
{
    reverse(a);
    reverse(b);
}