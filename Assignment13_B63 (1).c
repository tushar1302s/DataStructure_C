#include <stdio.h>
#include <stdlib.h>

// Structure to represent a node in the priority queue
typedef struct Node {
    int data;
    int priority;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int data, int priority) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    newNode->data = data;
    newNode->priority = priority;
    newNode->next = NULL;
    return newNode;
}

// Function to insert an element into the priority queue
void enqueue(Node** front, int data, int priority) {
    Node* newNode = createNode(data, priority);

    if (*front == NULL || priority < (*front)->priority) {
        newNode->next = *front;
        *front = newNode;
    } else {
        Node* current = *front;
        while (current->next != NULL && current->next->priority <= priority) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
}

// Function to remove and return the element with the highest priority
int dequeue(Node** front) {
    if (*front == NULL) {
        printf("Priority Queue is empty.\n");
        exit(EXIT_FAILURE);
    }

    Node* temp = *front;
    int data = temp->data;
    *front = (*front)->next;
    free(temp);

    return data;
}

// Function to check if the priority queue is empty
int isEmpty(Node* front) {
    return front == NULL;
}

// Function to display the elements of the priority queue
void display(Node* front) {
    if (front == NULL) {
        printf("Priority Queue is empty.\n");
        return;
    }

    printf("Priority Queue: ");
    while (front != NULL) {
        printf("(%d, %d) ", front->data, front->priority);
        front = front->next;
    }
    printf("\n");
}

int main() {
    Node* front = NULL;

    enqueue(&front, 10, 3);
    enqueue(&front, 20, 1);
    enqueue(&front, 30, 2);

    display(front);

    printf("Dequeue: %d\n", dequeue(&front));

    display(front);

    return 0;
}

