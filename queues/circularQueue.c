#include <stdio.h>

#define SIZE 10

typedef struct queue
{
    int data[SIZE];
    int front;
    int rear;
}queue;



void enqueue(queue *q, int data)
{
    //(rear + 1) % SIZE == front
    if ((q->rear + 1) % SIZE == q->front)
    {
        printf("queue overflow\n");
        return;
    }
    //first insertion
    if (q->front == -1)
    {
        q->front = 0;
    }
    //rear = (rear + 1) % SIZE
    q->rear = (q->rear + 1) % SIZE;
    q->data[q->rear] = data;
}

int dequeue(queue *q)
{
    if (q->front == -1)
    {
        printf("underflow\n");
        return -9999;
    }
    int elem = q->data[q->front];
    //reset if last data
    if (q->front == q->rear)
    {
        q->front = q->rear = -1;
    }
    //wrap around
    else
    {
        q->front = (q->front + 1) % SIZE;
    }
    return elem;
}

void peek(queue *q)
{
    if (q->front == -1)
        return;
    printf("%d", q->data[q->front]);
}

void display(queue *q)
{
    if (q->front == -1)
        return;
    int i;
    for (i = q->front; i != q->rear; i = (i + 1) % SIZE)
    {
        printf("%d ", q->data[i]);
    }
    //rear
    printf("%d", q->data[i]);
}

int main()
{
    queue q;
    q.front = -1;
    q.rear = -1;
    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);
    display(&q);
    int x = dequeue(&q);
    printf("\n%d", x);
}