/*Write a C program to implement following operations using circular linked list
a) Create list
b) Insert node
   1. at the end of the list
   2. at start of the list
   3. after specific location
c) delete node
   1. from the end of the list
   2. from start of the list
   3. after specific location
d) search the specific element from the list
e) remove all nodes that have duplicate information
f) add the values of the nodes of a linked list and then calculate the mean
g) traverse and display all the elements in the list */
#include <stdio.h>
#include <stdlib.h>

// Define a structure for a node in the circular linked list
struct Node {
    int data;
    struct Node* next;
};

// Function to create an empty circular linked list
struct Node* createList() {
    return NULL;
}

// Function to insert a node at the end of the list
struct Node* insertAtEnd(struct Node* head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;

    if (head == NULL) {
        newNode->next = newNode;  // Make it the only node
        return newNode;
    }

    struct Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head;
    return head;
}

// Function to insert a node at the start of the list
struct Node* insertAtStart(struct Node* head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;

    if (head == NULL) {
        newNode->next = newNode;  // Make it the only node
        return newNode;
    }

    struct Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head;
    return newNode;
}

// Function to insert a node after a specific location
struct Node* insertAfterLocation(struct Node* head, int data, int location) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;

    if (head == NULL) {
        newNode->next = newNode;  // Make it the only node
        return newNode;
    }

    struct Node* temp = head;
    for (int i = 1; i < location; i++) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}

// Function to delete a node from the end of the list
struct Node* deleteFromEnd(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }

    struct Node* temp = head;
    struct Node* prev = NULL;

    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }

    if (prev == NULL) {
        free(temp);
        return NULL;  // List had only one node
    }

    prev->next = head;
    free(temp);
    return head;
}

// Function to delete a node from the start of the list
struct Node* deleteFromStart(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }

    struct Node* temp = head;

    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = head->next;
    free(head);
    return temp->next;
}

// Function to delete a node after a specific location
struct Node* deleteAfterLocation(struct Node* head, int location) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }

    struct Node* temp = head;
    struct Node* prev = NULL;

    for (int i = 1; i < location; i++) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = temp->next;
    free(temp);
    return head;
}

// Function to search for a specific element in the list
int searchElement(struct Node* head, int element) {
    if (head == NULL) {
        return 0;  // Element not found in an empty list
    }

    struct Node* temp = head;
    int position = 1;

    do {
        if (temp->data == element) {
            return position;
        }

        temp = temp->next;
        position++;
    } while (temp != head);

    return 0;  // Element not found in the list
}

// Function to remove all nodes with duplicate information
struct Node* removeDuplicates(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return NULL;
    }

    struct Node* current = head;
    do {
        struct Node* runner = current;
        while (runner->next != head) {
            if (runner->next->data == current->data) {
                struct Node* temp = runner->next;
                runner->next = temp->next;
                free(temp);
            } else {
                runner = runner->next;
            }
        }
        current = current->next;
    } while (current != head);

    return head;
}

// Function to calculate the sum of values and mean of the nodes
void calculateSumAndMean(struct Node* head, int* sum, float* mean) {
    if (head == NULL) {
        *sum = 0;
        *mean = 0;
        return;
    }

    struct Node* current = head;
    *sum = 0;
    int count = 0;

    do {
        *sum += current->data;
        current = current->next;
        count++;
    } while (current != head);

    *mean = (float)*sum / count;
}

// Function to traverse and display all elements in the list
void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* current = head;

    do {
        printf("%d ", current->data);
        current = current->next;
    } while (current != head);

    printf("\n");
}

int main() {
    struct Node* head = createList();

    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtStart(head, 5);
    head = insertAfterLocation(head, 15, 2);

    printf("Initial List: ");
    displayList(head);

    head = deleteFromEnd(head);
    head = deleteFromStart(head);
    head = deleteAfterLocation(head, 2);

    printf("List after deletions: ");
    displayList(head);

    int elementToSearch = 10;
    int position = searchElement(head, elementToSearch);
    if (position != 0) {
        printf("%d found at position %d\n", elementToSearch, position);
    } else {
        printf("%d not found in the list\n", elementToSearch);
    }

    head = removeDuplicates(head);
    printf("List after removing duplicates: ");
    displayList(head);

    int sum;
    float mean;
    calculateSumAndMean(head, &sum, &mean);
    printf("Sum of values: %d\n", sum);
    printf("Mean of values: %.2f\n", mean);

    return 0;
}
