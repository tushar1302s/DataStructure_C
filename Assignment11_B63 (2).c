#include <stdio.h>

#define MAX_SIZE 5

int queue[MAX_SIZE];
int front = -1;
int rear = -1;

// Function to check if the queue is empty (underflow)
int isQueueEmpty() {
    return (front == -1);
}

// Function to check if the queue is full (overflow)
int isQueueFull() {
    return ((front == 0 && rear == MAX_SIZE - 1) || (rear == (front - 1) % (MAX_SIZE - 1));
}

// Function to add an element to the rear end of the queue (Enqueue)
void enqueue(int item) {
    if (isQueueFull()) {
        printf("Queue is full. Cannot enqueue.\n");
    } else {
        if (front == -1)
            front = rear = 0;
        else
            rear = (rear + 1) % MAX_SIZE;
        queue[rear] = item;
        printf("%d enqueued to the queue.\n", item);
    }
}

// Function to delete the front element from the queue (Dequeue)
void dequeue() {
    if (isQueueEmpty()) {
        printf("Queue is empty. Cannot dequeue.\n");
    } else {
        int item = queue[front];
        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % MAX_SIZE;
        printf("%d dequeued from the queue.\n", item);
    }
}

// Function to display the contents of the circular queue (Display)
void display() {
    if (isQueueEmpty()) {
        printf("Queue is empty.\n");
    } else {
        int i = front;
        printf("Elements in the queue: ");
        do {
            printf("%d ", queue[i]);
            i = (i + 1) % MAX_SIZE;
        } while (i != (rear + 1) % MAX_SIZE);
        printf("\n");
    }
}

int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);

    display();

    dequeue();
    enqueue(6);

    display();

    return 0;
}

//Linked-List
#include <stdio.h>
#include <stdlib.h>

// Structure to represent a node in the circular queue
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Structure to represent the circular queue
typedef struct CircularQueue {
    Node* front;
    Node* rear;
} CircularQueue;

// Function to check if the circular queue is empty
int isQueueEmpty(CircularQueue* queue) {
    return (queue->front == NULL);
}

// Function to check if the circular queue is full
int isQueueFull(CircularQueue* queue) {
    // We assume the queue is never full in a linked list implementation
    return 0;
}

// Function to enqueue (add an element to the rear end) of the circular queue
void enqueue(CircularQueue* queue, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    
    if (isQueueEmpty(queue)) {
        queue->front = newNode;
    } else {
        queue->rear->next = newNode;
    }
    
    queue->rear = newNode;
    queue->rear->next = queue->front; // Make it circular
}

// Function to dequeue (delete the front element) from the circular queue
void dequeue(CircularQueue* queue) {
    if (isQueueEmpty(queue)) {
        printf("Queue is empty. Dequeue operation cannot be performed.\n");
        return;
    }
    
    Node* temp = queue->front;
    
    if (queue->front == queue->rear) {
        queue->front = queue->rear = NULL;
    } else {
        queue->front = queue->front->next;
        queue->rear->next = queue->front;
    }
    
    free(temp);
}

// Function to display the contents of the circular queue
void display(CircularQueue* queue) {
    if (isQueueEmpty(queue)) {
        printf("Queue is empty.\n");
        return;
    }
    
    Node* current = queue->front;
    do {
        printf("%d ", current->data);
        current = current->next;
    } while (current != queue->front);
    
    printf("\n");
}

int main() {
    CircularQueue queue;
    queue.front = queue.rear = NULL;
    
    enqueue(&queue, 1);
    enqueue(&queue, 2);
    enqueue(&queue, 3);
    enqueue(&queue, 4);
    
    printf("Queue Contents: ");
    display(&queue);
    
    dequeue(&queue);
    
    printf("Queue Contents after Dequeue: ");
    display(&queue);
    
    return 0;
}

