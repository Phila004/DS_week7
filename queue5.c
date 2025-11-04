//program to implement a priority queue
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a priority queue node
struct Node {
    int data;
    int priority;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data, int priority) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->priority = priority;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node into the priority queue
void insert(struct Node** head, int data, int priority) {
    struct Node* newNode = createNode(data, priority);

    // If queue is empty or new node has higher priority
    if (*head == NULL || priority < (*head)->priority) {
        newNode->next = *head;
        *head = newNode;
    } else {
        struct Node* temp = *head;
        while (temp->next != NULL && temp->next->priority <= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("Inserted %d with priority %d\n", data, priority);
}

// Function to delete the highest priority node
void delete(struct Node** head) {
    if (*head == NULL) {
        printf("Priority Queue Underflow! Cannot delete.\n");
        return;
    }

    struct Node* temp = *head;
    printf("Deleted %d with priority %d\n", temp->data, temp->priority);
    *head = (*head)->next;
    free(temp);
}

// Function to display the priority queue
void display(struct Node* head) {
    if (head == NULL) {
        printf("Priority Queue is empty.\n");
        return;
    }

    printf("Priority Queue (data:priority): ");
    while (head != NULL) {
        printf("%d:%d ", head->data, head->priority);
        head = head->next;
    }
    printf("\n");
}

// Main function
int main() {
    struct Node* pq = NULL;

    insert(&pq, 30, 3);
    insert(&pq, 10, 1);
    insert(&pq, 20, 2);
    insert(&pq, 40, 4);
    display(pq);

    delete(&pq);
    display(pq);

    delete(&pq);
    display(pq);

    return 0;
}