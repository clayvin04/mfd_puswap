#include "push_swap.h"

static void push(t_stack *from, t_stack *to)
{
    t_node *tmp;
    
    if(!from || !from->top || !to)
        return;
    
    tmp = from->top;
    from->top = tmp->next;
    if(from->top) // ana hna kan check null 7ita tmp->next = NULL
        from->top->prev = NULL;
    tmp->prev = NULL;
    tmp->next = to->top;
    if(to->top)
        to->top->prev = tmp;
    to->top = tmp;
    from->size++;
    to->size--;
}

void pa(t_stack *a, t_stack *b)
{
    push(a, b);
}

void pb(t_stack *b, t_stack *a)
{
    push(b, a);
}