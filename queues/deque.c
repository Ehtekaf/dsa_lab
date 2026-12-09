#include <stdio.h>

#define SIZE 10

typedef struct deque
{
    int data[SIZE];
    int front;
    int rear;
}deque;

void insert_front(deque *dq, int data)
{
    //queue full
    if (((dq->rear + 1) % SIZE) == dq->front)
    {
        printf("queue overflow\n");
        return;
    }
    //empty
    if (dq->front == -1)
    {
        dq->front = 0;
        dq->rear = 0;
    }
    else if (dq->front == 0)
    {
        //wrap around
        dq->front = SIZE - 1; 
    }
    else
    {
        dq->front--;
    }
    dq->data[dq->front] = data;
}

void insert_rear(deque *dq, int data)
{
    if (((dq->rear + 1) % SIZE) == dq->front)
    {
        printf("queue overflow\n");
        return;
    }
    if (dq->front == -1 && dq->rear == -1)
    {
        dq->front = 0;
        dq->rear = 0;
    }
    else if (dq->rear == SIZE - 1)
    {
        dq->rear = 0;
    }
    else
    {
        dq->rear++;
    }
    dq->data[dq->rear] = data;
}

void display(deque *dq)
{
    if (dq->front == -1)
    {
        return;
    }
    int i;
    for (i = dq->front; i != dq->rear; i = (i + 1) % SIZE)
    {
        printf("%d ", dq->data[i]);
    }
    printf("%d\n", dq->data[dq->rear]);
}

int delete_front(deque *dq)
{
    if (dq->front == -1)
    {
        printf("underflow\n");
        return -9999;
    }

    int elem = dq->data[dq->front];

    if(dq->front == dq->rear)
    {
        dq->front = dq->rear = -1;
    }
    else 
    {
        dq->front = (dq->front + 1) % SIZE;
    }
    return elem;
}

int delete_rear(deque *dq)
{
    if (dq->rear == -1)
    {
        return -9999;
    }

    int elem = dq->data[dq->rear];

    if (dq->rear == dq->front)
    {
        dq->front = dq->rear = -1;
    }
    else if (dq->rear == 0)
    {
        dq->rear = SIZE - 1;
    }
    else
    {
        dq->rear--;
    }
    return elem;
}