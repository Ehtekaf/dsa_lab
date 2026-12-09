#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

//prototypes
void search(node **list, int key);
void display(node *list);
void prepend(node **list, int data);
void append(node **list, int data);
void unload(node *list);
void start_delete(node **list);
void end_delete(node **list);
void delete_key(node **list, int pos);
void pos_insert(node **list, int data, int pos);
void insert_after_key(node **list, int data, int key);
void insert_before_key(node **list, int data, int key);



int main()
{
    node *list = NULL;
    int choice, data, key, pos;
    while(1)
    {
        printf("\n=== SINGLY LINKED LIST MENU ===\n");
        printf("1.  Display\n");
        printf("2.  Prepend (Insert at start)\n");
        printf("3.  Append (Insert at end)\n");
        printf("4.  Insert after key\n");
        printf("5.  Insert before key\n");
        printf("6.  Insert at position (1-based)\n");
        printf("7.  Delete from start\n");
        printf("8.  Delete from end\n");
        printf("9.  Delete at position (1-based)\n");
        printf("10. Delete by key\n");
        printf("11. Search\n");
        printf("ctrl C to exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            display(list);
            break;

            case 2: 
            scanf("%d", &data);
            prepend(&list, data);
            break;

            case 3:
                printf("Enter data to append: ");
                scanf("%d", &data);
                append(&list, data);
                break;

            case 4:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                printf("Enter key after which to insert: ");
                scanf("%d", &key);
                insert_after_key(&list, data, key);
                break;

            case 5:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                printf("Enter key before which to insert: ");
                scanf("%d", &key);
                insert_before_key(&list, data, key);
                break;

            case 6:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                printf("Enter position (1-based): ");
                scanf("%d", &pos);
                pos_insert(&list, data, pos);
                break;

            case 7:
                start_delete(&list);
                break;

            case 8:
                end_delete(&list);
                break;

            case 9:
                printf("Enter position to delete (1-based): ");
                scanf("%d", &pos);
                delete_key(&list, pos);
                break;

            case 10:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                delete_key(&list, key);
                break;

            case 11:
                printf("Enter key to search: ");
                scanf("%d", &key);
                search(&list, key);
                break;

            default:
                printf("invalid choice\n");
        }
    }

}











void search(node **list, int key)
{
    int pos = 0;
    for (node *ptr = *list; ptr != NULL; ptr = ptr->next, pos++)
    {
        if (ptr->data == key)
        {
            printf("Found at position: %d", pos);
            return;
        }
    }
    printf("search uncessful :(\n");
}
//Display
void display(node *list)
{
    for (node *ptr = list; ptr != NULL; ptr = ptr->next)
    {
        printf("%d->", ptr->data);
    }
    printf("\b\b");
}

//Prepend
void prepend(node **list, int data)
{
    node *n = (node *)malloc(sizeof(node));
    n->data = data;
    //prepend
    n->next = *list;
    *list = n;
}

//Append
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
//Free memory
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
void delete_key(node **list, int pos)
{
    if (pos < 1 || *list == NULL)
    {
        return;
    }
    if (pos == 1)
    {
        node *tmp = *list;
        *list = (*list)->next;
        free(tmp);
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