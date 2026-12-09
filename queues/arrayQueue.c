#include <stdio.h>

#define SIZE 10

typedef struct queue
{
    int data[SIZE];
    int front;
    int rear;
}queue;

void enqueue(queue *q, int data);
int dequeue(queue *q);
void peek(queue *q);
void display(queue *q);

int main()
{
    queue q;
    q.front = -1;
    q.rear = -1;
    int ch, data;
    while(1)
    {
        printf("1. Enq   2. Deque. 3. Peek   4.Disp   5.ctrl C to exit: \n\n");
        printf("enter your choice: ");
        scanf("%d", &ch);
        switch(ch)
        {
            case 1:
            printf("enter the data: ");
            scanf("%d", &data);
            enqueue(&q, data);
            break;

            case 2:
            dequeue(&q);
            break;

            case 3:
            peek(&q);
            break;

            case 4:
            display(&q);
            break;

            default:
            printf("invalid\n");
            break;
        }
    }
    return 0;
}

//insert at rear
void enqueue(queue *q, int data)
{
    if (q->rear == SIZE -1)
    {
        printf("queue is full\n");
        return;
    }
    //first insertion
    if (q->front == -1)
    {
        q->front = 0;
    }
    q->rear++;
    q->data[q->rear] = data;
}

//remove from front
int dequeue(queue *q)
{
    if (q->front == -1 || q->front > q->rear)
    {
        printf("queue underflow\n");
        return -9999;
    }
    int elem = q->data[q->front];
    printf("dequeue: %d", elem);
    
    q->front++;
    return elem;
}

//peek
void peek(queue *q)
{
    if (q->front == -1 || q->front > q->rear)
    {
        return;
    }
    printf("Peek: %d", q->data[q->front]);
}

void display(queue *q)
{
    if (q->front == -1 || q->front > q->rear)
        return;
    printf("Front -> ");
    for (int i = q->front; i <= q->rear; i++)
    {
        printf("%d -> ", q->data[i]);
    }
    printf("Rear\n");
}