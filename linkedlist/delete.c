#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

void start_delete(node **list)
{
    if (*list == NULL)
    {
        printf("EMPTY LIST\n");
        return;
    }
    node *temp = *list;
    *list = (*list)->next;
    free(temp);
}

void end_delete(node **list)
{
    //empty list
    if (*list == NULL) return;
    //only 1 node
    if ((*list)->next == NULL)
    {
        free(*list);
        *list = NULL; //update main's list to NULL
        return;
    }
    //more than 1 node
    node *ptr = *list;
    while(ptr->next->next != NULL)
    {
        ptr = ptr->next;
    }

    free(ptr->next);
    ptr->next = NULL;
}

void delete(node **list, int pos)
{
    if (pos < 1 || *list == NULL)
    {
        return;
    }
    if (pos == 1)
    {
        start_delete(list);
    }
    else
    {
        node *ptr = *list;
        for (int i = 1; i < pos - 1 && ptr != NULL; i++)
        {
            ptr = ptr->next;
        }
        if (ptr == NULL || ptr->next == NULL)
        {
            return;
        }
        node *temp = ptr->next;
        ptr->next = temp->next;
        free(temp);
    }
}