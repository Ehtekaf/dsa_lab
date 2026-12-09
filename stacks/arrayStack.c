#include <stdio.h>

#define SIZE 10

typedef struct stack
{
    int data[SIZE];
    int top;
}stack;

void push(stack *s, int data);
void pop(stack *s);
void peek(stack *s);
void display(stack *s);

int main()
{
    stack s;
    s.top = -1;
    int i = 0;
    while (i < 5)
    {
        push(&s, i+1);
        i++;
    }
    peek(&s);
    display(&s);
    pop(&s);
    display(&s);
}

void push(stack *s, int data)
{
    if (s->top == SIZE - 1)
    {
        printf("Stack Overflow!\n");
        return;
    }
    s->top++;
    s->data[s->top] = data;
}

void pop(stack *s)
{
    if (s->top == -1)
    {
        printf("Stack Underflow\n");
        return;
    }
    printf("Popped elem: %d\n", s->data[s->top]);
    s->top--;
}

void peek(stack *s)
{
    if (s->top == -1)
    {
        return;
    }
    printf("%d\n", s->data[s->top]);
}

void display(stack *s)
{
    if (s->top == -1)
    {
        return;
    }
    printf("TOP-> ");
    for (int i = s->top; i >= 0; i--)
    {
        printf("%d-> ", s->data[i]);
    }
    printf("NULL\n");
}