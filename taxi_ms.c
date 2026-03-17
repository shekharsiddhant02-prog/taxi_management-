#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int bookingCounter = 1;
// struct booking
struct Booking
{
    int id;
    char name[50];
    char pickup[50];
    char drop[50];
};

// queue
struct Booking queue[5];
int front = 0;
int rear = 0;

// creation of stack
struct Booking stack[5];
int top = -1;

// enqueue function
void enqueue(struct Booking b)
{
    if (rear == 5)
    {
        printf("booking full");
        return;
    }
    queue[rear] = b;
    rear++;
    printf("new booking added\n");
};

struct Booking dequeue()
{
    struct Booking b;
    if (front == rear)
    {
        printf("no bookings available"); // no booking available as queue underflowed
        b.id = -1;                       // assign - ve value to booking
        return b;
    }
    b = queue[front];
    front++;
    return b;
}

void push(struct Booking b)
{
    if (top == 4)
    {
        printf("stack is full");
        return;
    }
    top++;
    stack[top] = b;
}

struct Booking pop()
{
    struct Booking b;
    if (top == -1)
    {
        printf("no taxi found currently");
        b.id = -1;
        return b;
    }
    b = stack[top];
    top--;
    return b;
}

int main()
{
    struct Booking b;        // b is defined by stuct
    b.id=bookingCounter++;
    printf("enter customer name");
    scanf("%s",b.name);
    printf("enter the pickup location");
    scanf("%s",b.pickup);
    printf("enter drop off location");
    scanf("%s",b.drop);
    // b.id = 1;                // b is assigned here
    // strcpy(b.name, "Sid");   // b is assigned here
    // strcpy(b.drop, "Noida"); // b is assigned here
    // strcpy(b.pickup, "Gng"); // b is assigned here
    enqueue(b);              // b is enqueued

    struct Booking customer = dequeue();

    struct Booking t1 = {
        101,
        "driver1",
        "taxi stand 1",
        "available"};
    struct Booking t2 = {
        102, 
        "driver2",
        "taxi stand 2",
        "available"};
    push(t1);
    push(t2); // now we have two taxi in stack
    struct Booking taxi = pop();

    if (taxi.id != -1 && customer.id != -1)
    {
        printf("booking assigned \n");
        printf("customer name=%s\n", customer.name);
        printf("customer drop=%s\n", customer.drop);
        printf("customer pickup=%s\n", customer.pickup);
        printf("taxi driver name =%s", taxi.name);
    }
    return 0;
};
