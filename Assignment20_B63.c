#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 10

// Structure to represent an inventory item
typedef struct {
    char name[50];
    int quantitySold;
} InventoryItem;

// Structure to represent a hash table entry
typedef struct {
    int key;
    InventoryItem item;
} HashEntry;

// Hash table
HashEntry hashTable[SIZE];

// Function prototypes
int hashFunction(char *itemName);
void insertItem(char *itemName, int quantitySold);
void searchItem(char *itemName);
void printInventory();

int main() {
    int choice;
    char itemName[50];
    int quantitySold;

    // Initialize hash table
    for (int i = 0; i < SIZE; ++i) {
        hashTable[i].key = -1;  // -1 indicates an empty slot
    }

    // Menu-driven user interface
    do {
        printf("\nMenu:\n");
        printf("1. Insert an item and quantity sold\n");
        printf("2. Search for an inventory item and report its quantity sold\n");
        printf("3. Print inventory parts and their quantities sold\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the item name: ");
                scanf("%s", itemName);
                printf("Enter the quantity sold: ");
                scanf("%d", &quantitySold);
                insertItem(itemName, quantitySold);
                break;
            case 2:
                printf("Enter the item name to search: ");
                scanf("%s", itemName);
                searchItem(itemName);
                break;
            case 3:
                printInventory();
                break;
            case 4:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }
    } while (choice != 4);

    return 0;
}

// Hash function using Modulo Division Method
int hashFunction(char *itemName) {
    int sum = 0;
    for (int i = 0; i < strlen(itemName); ++i) {
        sum += itemName[i];
    }
    return sum % SIZE;
}

// Function to insert an item into the hash table using Linear Probing
void insertItem(char *itemName, int quantitySold) {
    int key = hashFunction(itemName);
    int originalKey = key;

    while (hashTable[key].key != -1) {
        // Linear probing to find the next available slot
        key = (key + 1) % SIZE;

        // If we go back to the original key, the hash table is full
        if (key == originalKey) {
            printf("Hash table is full. Cannot insert item.\n");
            return;
        }
    }

    // Insert the item into the hash table
    hashTable[key].key = key;
    strcpy(hashTable[key].item.name, itemName);
    hashTable[key].item.quantitySold = quantitySold;

    printf("Item inserted successfully.\n");
}

// Function to search for an item in the hash table
void searchItem(char *itemName) {
    int key = hashFunction(itemName);
    int originalKey = key;

    while (hashTable[key].key != -1) {
        // Linear probing to find the item
        if (strcmp(hashTable[key].item.name, itemName) == 0) {
            printf("Item found. Quantity sold: %d\n", hashTable[key].item.quantitySold);
            return;
        }

        // Move to the next slot
        key = (key + 1) % SIZE;

        // If we go back to the original key, the item is not found
        if (key == originalKey) {
            printf("Item not found in inventory.\n");
            return;
        }
    }

    printf("Item not found in inventory.\n");
}

// Function to print the inventory in a tabular format
void printInventory() {
    printf("\nInventory Parts and Their Quantities Sold:\n");
    printf("%-20s %-20s\n", "Port Number", "Quantity Sold");
    for (int i = 0; i < SIZE; ++i) {
        if (hashTable[i].key != -1) {
            printf("%-20d %-20d\n", hashTable[i].key, hashTable[i].item.quantitySold);
        }
    }
}

