//program to implement a queue using linked list 
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a queue node
struct Node {
    int data;
    struct Node* next;
};

// Global pointers for front and rear
struct Node* front = NULL;
struct Node* rear = NULL;

// Function to enqueue an element
void enqueue(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    printf("Enqueued %d into the queue.\n", value);
}

// Function to dequeue an element
void dequeue() {
    if (front == NULL) {
        printf("Queue Underflow! Cannot dequeue.\n");
        return;
    }

    struct Node* temp = front;
    printf("Dequeued %d from the queue.\n", temp->data);
    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    free(temp);
}

// Function to display the queue
void display() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue elements: ");
    struct Node* temp = front;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Main function
int main() {
    // Enqueue operations
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    // Dequeue operations
    dequeue();
    display();

    // More enqueue operations
    enqueue(40);
    enqueue(50);
    display();

    // Dequeue all
    dequeue();
    dequeue();
    dequeue();
    dequeue(); // This will trigger underflow

    return 0;
}