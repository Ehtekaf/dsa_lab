#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

//push (prepend)
void push(node **top, int data)
{
    node *n = (node *)malloc(sizeof(node));
    if (n == NULL)
    {
        printf("Stack Overflow!\n");
        return;
    }
    n->data = data;
    n->next = *top;
    *top = n;
}

//pop (delete_beg)
void pop(node **top)
{
    if (*top == NULL)
    {
        printf("Stack Underflow!");
        return;
    }
    node *temp = *top;
    printf("Popped element: %d", temp->data);
    *top = (*top)->next;
    free(temp);
}

//peek
void peek(node **top)
{
    if (*top == NULL)
    {
        return;
    }
    printf("1st element: %d", (*top)->data);
}

//display
void display(node **top)
{
    if (*top == NULL)
    {
        return;
    }
    printf("TOP->");
    for(node *ptr = *top; ptr != NULL; ptr = ptr->next)
    {
        printf("%d->", ptr->data);
    }
    printf("NULL");
}

//free memory
void unload(node **top)
{
    node *ptr = *top;
    while (ptr != NULL)
    {
        node *temp = ptr->next;
        free(ptr);
        ptr = temp;
    }
}

int main()
{
    node *top = NULL;
    int data;
    while(1)
    {
    printf("\n1. Push     2. Pop      3. Peek     4. Display      5.Exit: ");
    int ch;
    scanf("%d", &ch);
    switch(ch)
    {
        case 1:
        printf("enter elem: ");
        scanf("%d", &data);
        push(&top, data);
        break;

        case 2:
        pop(&top);
        break;

        case 3:
        peek(&top);
        break;

        case 4:
        display(&top);
        break;

        case 5:
        unload(&top);
        printf("Memory free....\n");
        return 0;

        default:
        printf("invalid choice\n");
    }
}
}