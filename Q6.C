//Write a program to implement Doubly linked list with fallowing Functions-Create, Add, Display

//6
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void create(int n) {
    struct node *newnode, *temp;
    int i, data;
    for (i = 0; i < n; i++) {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        newnode->data = data;
        newnode->prev = NULL;
        newnode->next = NULL;

        if (head == NULL)
            head = newnode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void addNode() {
    struct node *newnode, *temp;
    int data;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data to add: ");
    scanf("%d", &data);
    newnode->data = data;
    newnode->next = NULL;

    if (head == NULL) {
        newnode->prev = NULL;
        head = newnode;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
        newnode->prev = temp;
    }
}

void display() {
    struct node *temp;
    if (head == NULL)
        printf("List is empty.\n");
    else {
        temp = head;
        printf("Doubly Linked List: ");
        while (temp != NULL) {
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    create(n);
    display();
    addNode();
    display();
    getch();
    return 0;
}