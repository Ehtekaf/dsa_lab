#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

int main()
{
    node *list = NULL;
}

void insert_before_key(node **list, int data, int key)
{
   //list is empty
   if (*list == NULL)
   {
        printf("EMPTY LIST\n");
   }
   //1st node
   if ((*list)->data == key)
   {
        node *n = malloc(sizeof(node));
        if (n == NULL)
        {
            return;
        }
        //prepend
        n->data = data;
        n->next = *list;
        *list = n;
        return;
   }
   //key in middle
   for (node *ptr = *list; ptr != NULL; ptr = ptr->next)
   {
        if (ptr->next->data == key)
        {
            node *n = (node *)malloc(sizeof(node));
            if (n == NULL)
            {
                return;
            }
            n->data = data;
            n->next = ptr->next;
            ptr->next = n;
            return;
        }
   }
   printf("Key not found!\n");
}