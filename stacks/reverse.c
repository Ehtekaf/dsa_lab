#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void push(node **top, int data);
int pop(node **top);

int main()
{
    node *top = NULL;
    int arr[] = { 1, 2, 3, 4, 5};
    int len = sizeof(arr)/sizeof(arr[0]);
    //storing in stack
    for (int i = 0; i < len; i++)
    {
        push(&top, arr[i]);
    }
    //storing in array
    for (int i = 0; i < len; i++)
    {
        arr[i] = pop(&top);
    }
    //printing reversed array
    printf("reversed array: ");
    for (int i = 0; i < len; i++)
    {
        printf("%d ", arr[i]);
    }
}

void push(node **top, int data)
{
    node *n = malloc(sizeof(node));
    if (n == NULL)
    {
        return;
    }
    n->data = data;
    n->next = *top;
    *top = n;
}

int pop(node **top)
{
    if (*top == NULL)
    {
        return -99999;
    }
    node *temp = *top;
    int elem = temp->data;
    *top = (*top)->next;
    free(temp);
    return elem;
}