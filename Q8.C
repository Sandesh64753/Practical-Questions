//Pizza parlor accepting maximum M orders. Orders are served on a first come first served basis. Queues are frequently used in computer programming, and a typical example is the creation of a job queue by an operating system. If the operating system does not use priorities, then the joba are processed in the order they enter the system. Write a program

//8
#include <stdio.h>
#include <conio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int order) {
    if (rear == MAX - 1)
        printf("Order queue is full.\n");
    else {
        if (front == -1)
            front = 0;
        queue[++rear] = order;
        printf("Order %d accepted.\n", order);
    }
}

void dequeue() {
    if (front == -1 || front > rear)
        printf("No orders to serve.\n");
    else
        printf("Order %d served.\n", queue[front++]);
}

void display() {
    int i;
    if (front == -1 || front > rear)
        printf("No pending orders.\n");
    else {
        printf("Pending orders: ");
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

int main() {
    int ch, order;
    while (1) {
        printf("\n1. Accept Order\n2. Serve Order\n3. Display Orders\n4. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter order number: ");
                scanf("%d", &order);
                enqueue(order);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}