#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define BUFFER_SIZE 5

typedef struct
{
    int data[BUFFER_SIZE];
    int head, tail;
} RingBuffer;

bool push(RingBuffer *ring, int val);
bool pop(RingBuffer *ring, int *val);
bool ifEmpty(RingBuffer *ring);
bool ifFull(RingBuffer *ring);
void initBuffer(RingBuffer *ring);

int main()
{
    RingBuffer Ring;

    //case 0:Initialize the ring
    initBuffer(&Ring);

    //case 1:Push data
    push(&Ring,0);
    push(&Ring,1);
    push(&Ring,2);
    push(&Ring,3);

    //push one more and test the ifFull funciton
    //push(&Ring,5);
    int getValue;
    if(pop(&Ring,&getValue))printf("%d - ",getValue);
    if(pop(&Ring,&getValue))printf("%d - ",getValue);
    if(pop(&Ring,&getValue))printf("%d - ",getValue);
    if(pop(&Ring,&getValue))printf("%d - ",getValue);




}

bool ifEmpty(RingBuffer *ring)
{
    if (ring->head == ring->tail)
    {
        return true;
    }
    else
        return false;
}

bool ifFull(RingBuffer *ring)
{
    if ((ring->tail + 1) % BUFFER_SIZE == ring->head)
    {
        return true;
    }
    else
        return false;
}

void initBuffer(RingBuffer *ring)
{
    ring->head = 0;
    ring->tail = 0;
}

bool push(RingBuffer *ring, int val)
{
    if (ifFull(ring))
    {
        printf("Ring is full!\n");
        return false;
    }

    ring->data[ring->tail] = val; // write value
    ring->tail = (ring->tail + 1) % BUFFER_SIZE;
    return true;
}

bool pop(RingBuffer *ring, int *val)
{
    if (ifEmpty(ring))
    {
        printf("Empty!!\n");
        return false;
    }

    *val = ring->data[ring->head];
    ring->head = (ring->head + 1) % BUFFER_SIZE;
    return true;
}