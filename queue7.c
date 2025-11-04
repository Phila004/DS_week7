//program to check overflow and underflow conditions 
#include <stdio.h>
#define SIZE 3  // Small size to easily trigger overflow

int stack[SIZE];
int top = -1;

// Function to display the stack
void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

// Function to push an element onto the stack
void push(int value) {
    if (top == SIZE - 1) {
        printf("Stack Overflow! Cannot push %d\n", value);
    } else {
        stack[++top] = value;
        printf("Pushed %d onto the stack.\n", value);
        display();
    }
}

// Function to pop an element from the stack
void pop() {
    if (top == -1) {
        printf("Stack Underflow! Cannot pop.\n");
    } else {
        printf("Popped %d from the stack.\n", stack[top--]);
        display();
    }
}

// Main function
int main() {
    // Push operations
    push(10);
    push(20);
    push(30);
    push(40); // Overflow

    // Pop operations
    pop();
    pop();
    pop();
    pop(); // Underflow

    return 0;
}