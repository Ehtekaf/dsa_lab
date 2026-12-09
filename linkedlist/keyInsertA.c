#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}node;

int main()
{
    node *list = NULL;
}

void insert_after_key(node **list, int data, int key)
{
    int flag = 0;
    //traverse to find the node containing that key
    for (node *ptr = *list; ptr != NULL; ptr = ptr->next)
    {
        if (ptr->data == key)
        {          
            node *n = (node *)malloc(sizeof(node));
            if (n == NULL)
            {
                return;
            }
            n->data = data;
            n->next = ptr->next;
            ptr->next = n;
            flag = 1;
            return;
        }
    } 
    if (flag == 0)
    {
        printf("Key not found! Insertion Unsuccesful\n");
    }
}