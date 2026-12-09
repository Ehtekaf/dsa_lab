#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

//function protype
void unload(node *list);

int main()
{
    node *list = NULL;

    for (int i = 0; i < 5; i++)
    {
        node *n =(node *)malloc(sizeof(node));
        if (n == NULL)
        {
            unload(list);
            return 1;
        }
        printf("Data: ");
        scanf("%d", &n->data);
        n->next = NULL;

        //list is empty
        if (list == NULL)
        {
            list = n;
        }
        // data is smaller
        else if (n->data < list->data)
        {
            //prepend
            n->next = list;
            list = n;
        }
        // data belongs later in the list
        else
        {
            //traverse
            for (node *ptr = list; ptr != NULL; ptr = ptr->next)
            {
                // end of the list
                if (ptr->next == NULL)
                {
                    //append
                    ptr->next = n;
                    break;
                }
                // middle of the list
                if (n->data < ptr->next->data)
                {
                    n->next = ptr->next;
                    ptr->next = n;
                    break;
                }
            }
        }
    }  
    //print
    for (node *ptr = list; ptr != NULL; ptr = ptr->next)
    {
        printf("%d ", ptr->data);
    }
    printf("\n");

    unload(list);
    return 0;
}

//free memory
void unload(node *l)
{
    node *ptr = l;
    while (ptr != NULL)
    {
        node *temp = ptr->next;
        free(ptr);
        ptr = temp;
    }
}