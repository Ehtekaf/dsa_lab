#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void pos_insert(node **list, int data, int pos)
{
    if (pos < 1)
    {
        printf("INVALID POSITION\n");
        return;
    }
    if (pos == 1)
    {
        prepend(list, data); // 'list' is already node **, so pass it directly!
        return;
    }
    //middle of the list
    node *ptr = *list;
    for (int i = 1; i < pos - 1 && ptr != NULL; i++)
    {
        ptr = ptr->next;
    }
    if (ptr == NULL)
    {
        printf("POS OUT OF RANGE\n");
        return;
    }
    node *n = malloc(sizeof(node));
    if (n == NULL)
    {
        return;
    }
    n->data = data;
    n->next = ptr->next;
    ptr->next = n;
}
