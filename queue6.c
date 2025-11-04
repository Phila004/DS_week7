//program to perform enqueue and dequeue operations and display the queue after each operation 
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Function to display the queue
void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

// Function to enqueue an element
void enqueue(int value) {
    if (rear == SIZE - 1) {
        printf("Queue Overflow! Cannot enqueue %d\n", value);
    } else {
        if (front == -1) front = 0;
        queue[++rear] = value;
        printf("Enqueued %d into the queue.\n", value);
        display();
    }
}

// Function to dequeue an element
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow! Cannot dequeue.\n");
    } else {
        printf("Dequeued %d from the queue.\n", queue[front++]);
        display();
    }
}

// Main function
int main() {
    // Enqueue operations
    enqueue(10);
    enqueue(20);
    enqueue(30);

    // Dequeue operation
    dequeue();

    // More enqueue operations
    enqueue(40);
    enqueue(50);
    enqueue(60); // This will trigger overflow

    // Dequeue operations
    dequeue();
    dequeue();
    dequeue();
    dequeue(); // This will trigger underflow

    return 0;
}