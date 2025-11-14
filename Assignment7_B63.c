/*Develop a program using doubly Linked List with following option
1. Visit URL  : add new Node with new URL, accept input from user , the new node is current node
2. Show Current URL : show the current URL program is point at
3. Back : go back by one node and display the URL - this node becomes the current node
4. Forward: go to next node in list and display URL - this node becomes the current node
5. Search URL : Shall travel the entire list and check if the URL is present or not
6. Delete URL: Take URL name as input and if URL is available then elete the respective URL  
(1) if you are at last node and forward option is selected -display --no forward URL
(2)if you are at first node and back option is selected - display -- no back URL*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the structure for a URL node
struct URLNode {
    char url[100];
    struct URLNode* prev;
    struct URLNode* next;
};

// Function to create a new URL node
struct URLNode* createURLNode(const char* url) {
    struct URLNode* newNode = (struct URLNode*)malloc(sizeof(struct URLNode));
    strcpy(newNode->url, url);
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Function to add a new URL as the current node
struct URLNode* addURL(struct URLNode* current, const char* url) {
    struct URLNode* newNode = createURLNode(url);
    
    if (current != NULL) {
        newNode->next = current->next;
        newNode->prev = current;
        if (current->next != NULL) {
            current->next->prev = newNode;
        }
        current->next = newNode;
    }
    
    return newNode;
}

// Function to show the current URL
void showCurrentURL(struct URLNode* current) {
    if (current == NULL) {
        printf("No current URL.\n");
    } else {
        printf("Current URL: %s\n", current->url);
    }
}

// Function to go back to the previous URL
struct URLNode* goBack(struct URLNode* current) {
    if (current != NULL && current->prev != NULL) {
        return current->prev;
    }
    printf("No back URL.\n");
    return current;
}

// Function to go forward to the next URL
struct URLNode* goForward(struct URLNode* current) {
    if (current != NULL && current->next != NULL) {
        return current->next;
    }
    printf("No forward URL.\n");
    return current;
}

// Function to search for a URL in the list
void searchURL(struct URLNode* head, const char* url) {
    struct URLNode* current = head;
    int found = 0;
    
    while (current != NULL) {
        if (strcmp(current->url, url) == 0) {
            printf("URL '%s' found in the list.\n", url);
            found = 1;
            break;
        }
        current = current->next;
    }
    
    if (!found) {
        printf("URL '%s' not found in the list.\n", url);
    }
}

// Function to delete a URL from the list
struct URLNode* deleteURL(struct URLNode* head, const char* url) {
    struct URLNode* current = head;
    
    while (current != NULL) {
        if (strcmp(current->url, url) == 0) {
            if (current->prev != NULL) {
                current->prev->next = current->next;
            }
            if (current->next != NULL) {
                current->next->prev = current->prev;
            }
            
            free(current);
            printf("URL '%s' deleted from the list.\n", url);
            return head;
        }
        current = current->next;
    }
    
    printf("URL '%s' not found in the list. Deletion failed.\n", url);
    return head;
}

// Function to display all URLs in the list
void displayAllURLs(struct URLNode* head) {
    struct URLNode* current = head;
    
    if (current == NULL) {
        printf("No URLs in the list.\n");
        return;
    }
    
    printf("URL List:\n");
    while (current != NULL) {
        printf("%s\n", current->url);
        current = current->next;
    }
}

// Function to free memory and delete the entire URL list
void freeURLList(struct URLNode* head) {
    struct URLNode* current = head;
    while (current != NULL) {
        struct URLNode* temp = current;
        current = current->next;
        free(temp);
    }
}

int main() {
    struct URLNode* currentURL = NULL;
    struct URLNode* URLList = NULL;
    int choice;
    
    do {
        printf("\nMenu:\n");
        printf("1. Visit URL\n");
        printf("2. Show Current URL\n");
        printf("3. Back\n");
        printf("4. Forward\n");
        printf("5. Search URL\n");
        printf("6. Delete URL\n");
        printf("7. Display All URLs\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: {
                char url[100];
                printf("Enter URL to visit: ");
                scanf("%s", url);
                currentURL = addURL(currentURL, url);
                URLList = currentURL;
                break;
            }
            case 2:
                showCurrentURL(currentURL);
                break;
            case 3:
                currentURL = goBack(currentURL);
                break;
            case 4:
                currentURL = goForward(currentURL);
                break;
            case 5: {
                char url[100];
                printf("Enter URL to search: ");
                scanf("%s", url);
                searchURL(URLList, url);
                break;
            }
            case 6: {
                char url[100];
                printf("Enter URL to delete: ");
                scanf("%s", url);
                URLList = deleteURL(URLList, url);
                break;
            }
            case 7:
                displayAllURLs(URLList);
                break;
            case 8:
                break;
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    } while (choice != 8);

    // Free memory
    freeURLList(URLList);

    return 0;
}
