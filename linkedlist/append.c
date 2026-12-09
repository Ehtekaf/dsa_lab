#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void append(node **list, int data);
void display(node *list);
void unload(node *list);

int main()
{
    node *list = NULL;
    
    for (int i=0; i < 3; i++)
    {
        append(&list,i+1);
    }
    display(list);
    unload(list);
}

void append(node **list, int data)
{
    node *n = (node *)malloc(sizeof(node));
    if (n == NULL)
    {
        return;
    }
    n->data = data;
    n->next = NULL;
    //if list is empty
    if (*list == NULL)
    {
        *list = n;
    }
    else
    {
        //traversing
        for (node *ptr = *list; ptr != NULL; ptr = ptr->next)
        {
            if (ptr->next == NULL)
            {
                //append
                ptr->next = n;
                break;
            }
        }
    }
}

void display(node *list)
{
    for (node *ptr = list; ptr != NULL; ptr = ptr->next)
    {
        printf("%d ", ptr->data);
    }
    printf("\b\b");
}

void unload(node *list)
{
    node *ptr = list;
    while (ptr != NULL)
    {
        node *temp = ptr->next;
        free(ptr);
        ptr = temp;
    }
}