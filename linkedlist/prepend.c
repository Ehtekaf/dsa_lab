#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void prepend(node **list, int data);
void display(node *list);

int main()
{
    node *list = NULL;
    prepend(&list, 1);
    prepend(&list, 2);
    prepend(&list, 3);
    display(list);
}

void prepend(node **list, int data)
{
    node *n = (node *)malloc(sizeof(node));
    n->data = data;
    //prepend
    n->next = *list;
    *list = n;
}
void display(node *list)
{
    for (node *ptr = list; ptr != NULL; ptr = ptr->next)
    {
        printf("%d ->", ptr->data);
    }
    printf("\b\b");
}