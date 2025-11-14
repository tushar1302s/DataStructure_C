/*Write a  program to input an n digit number. Now, break this number into its individual digits and then store every single digit in a separate node thereby forming a linked list. For example, if you enter 12345, then there will 5 nodes in the list containing nodes with values 1, 2, 3, 4, 5*/
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct Node {
    int data;
    struct Node* next;
};

// Function to insert a digit at the end of the list
struct Node* insertAtEnd(struct Node* head, int digit) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = digit;
    newNode->next = NULL;

    if (head == NULL) {
        return newNode; // If the list is empty, the new node becomes the head
    }

    struct Node* current = head;
    while (current->next != NULL) {
        current = current->next;
    }

    current->next = newNode;
    return head;
}

// Function to create a linked list from an n-digit number
struct Node* createLinkedListFromNumber(int number) {
    struct Node* head = NULL;

    while (number > 0) {
        int digit = number % 10;
        head = insertAtEnd(head, digit);
        number /= 10;
    }

    return head;
}

// Function to traverse and display all the elements in the list
void displayList(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

// Function to free memory and delete the entire linked list
void freeList(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        struct Node* temp = current;
        current = current->next;
        free(temp);
    }
}

int main() {
    int n, number;

    printf("Enter the number of digits: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid input. The number of digits must be greater than 0.\n");
        return 1;
    }

    printf("Enter the %d-digit number: ", n);
    scanf("%d", &number);

    struct Node* linkedList = createLinkedListFromNumber(number);

    printf("Linked List of Digits: ");
    displayList(linkedList);

    // Free memory
    freeList(linkedList);

    return 0;
}
/*Write a  program to create a linked list which stores the details of employees in a department. Read and print the information stored in the list and displays the record of a given employee only*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the structure for employee details
struct Employee {
    int employeeId;
    char name[50];
    char position[50];
    float salary;
    struct Employee* next;
};

// Function to create a new employee node
struct Employee* createEmployee(int id, const char* name, const char* position, float salary) {
    struct Employee* newEmployee = (struct Employee*)malloc(sizeof(struct Employee));
    newEmployee->employeeId = id;
    strcpy(newEmployee->name, name);
    strcpy(newEmployee->position, position);
    newEmployee->salary = salary;
    newEmployee->next = NULL;
    return newEmployee;
}

// Function to insert a new employee at the end of the list
struct Employee* insertEmployee(struct Employee* head, int id, const char* name, const char* position, float salary) {
    struct Employee* newEmployee = createEmployee(id, name, position, salary);

    if (head == NULL) {
        return newEmployee; // If the list is empty, the new employee becomes the head
    }

    struct Employee* current = head;
    while (current->next != NULL) {
        current = current->next;
    }

    current->next = newEmployee;
    return head;
}

// Function to display details of a specific employee
void displayEmployee(struct Employee* head, int employeeId) {
    struct Employee* current = head;

    while (current != NULL) {
        if (current->employeeId == employeeId) {
            printf("Employee ID: %d\n", current->employeeId);
            printf("Name: %s\n", current->name);
            printf("Position: %s\n", current->position);
            printf("Salary: %.2f\n", current->salary);
            return;
        }
        current = current->next;
    }

    printf("Employee with ID %d not found.\n", employeeId);
}

// Function to display all employee records in the list
void displayAllEmployees(struct Employee* head) {
    struct Employee* current = head;

    if (current == NULL) {
        printf("No employee records found.\n");
        return;
    }

    printf("Employee Records:\n");
    while (current != NULL) {
        printf("Employee ID: %d\n", current->employeeId);
        printf("Name: %s\n", current->name);
        printf("Position: %s\n", current->position);
        printf("Salary: %.2f\n", current->salary);
        printf("\n");
        current = current->next;
    }
}

// Function to free memory and delete the entire linked list
void freeEmployeeList(struct Employee* head) {
    struct Employee* current = head;
    while (current != NULL) {
        struct Employee* temp = current;
        current = current->next;
        free(temp);
    }
}

int main() {
    struct Employee* employeeList = NULL;

    // Insert sample employee records
    employeeList = insertEmployee(employeeList, 101, "John Doe", "Manager", 55000.0);
    employeeList = insertEmployee(employeeList, 102, "Alice Smith", "Engineer", 45000.0);
    employeeList = insertEmployee(employeeList, 103, "Bob Johnson", "Technician", 38000.0);

    // Display all employee records
    displayAllEmployees(employeeList);

    // Display details of a specific employee by ID
    int employeeIdToDisplay = 102;
    printf("Details of Employee with ID %d:\n", employeeIdToDisplay);
    displayEmployee(employeeList, employeeIdToDisplay);

    // Free memory
    freeEmployeeList(employeeList);

    return 0;
}
