#include <stdio.h>
#include <stdlib.h>

// Structure for a heap node
struct HeapNode {
    int data;
};

// Structure for a Min Heap
struct MinHeap {
    int capacity;
    int size;
    struct HeapNode* array;
};

// Function to create a new Min Heap
struct MinHeap* createMinHeap(int capacity) {
    struct MinHeap* minHeap = (struct MinHeap*)malloc(sizeof(struct MinHeap));
    minHeap->capacity = capacity;
    minHeap->size = 0;
    minHeap->array = (struct HeapNode*)malloc(capacity * sizeof(struct HeapNode));
    return minHeap;
}

// Function to swap two heap nodes
void swapNodes(struct HeapNode* a, struct HeapNode* b) {
    struct HeapNode temp = *a;
    *a = *b;
    *b = temp;
}

// Function to heapify a subtree with the root at given index
void minHeapify(struct MinHeap* minHeap, int index) {
    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < minHeap->size && minHeap->array[left].data < minHeap->array[smallest].data) {
        smallest = left;
    }

    if (right < minHeap->size && minHeap->array[right].data < minHeap->array[smallest].data) {
        smallest = right;
    }

    if (smallest != index) {
        swapNodes(&minHeap->array[index], &minHeap->array[smallest]);
        minHeapify(minHeap, smallest);
    }
}

// Function to insert a new node into the Min Heap
void insertNode(struct MinHeap* minHeap, int value) {
    if (minHeap->size == minHeap->capacity) {
        printf("Heap is full. Cannot insert more nodes.\n");
        return;
    }

    // Insert the new node at the end
    int i = minHeap->size;
    minHeap->array[i].data = value;
    minHeap->size++;

    // Fix the Min Heap property
    while (i > 0 && minHeap->array[i].data < minHeap->array[(i - 1) / 2].data) {
        swapNodes(&minHeap->array[i], &minHeap->array[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

// Function to delete a node with a specific value from the Min Heap
void deleteNode(struct MinHeap* minHeap, int value) {
    // Find the index of the node with the given value
    int i;
    for (i = 0; i < minHeap->size; i++) {
        if (minHeap->array[i].data == value) {
            break;
        }
    }

    if (i == minHeap->size) {
        printf("Node with value %d not found in the heap.\n", value);
        return;
    }

    // Replace the node with the last node
    minHeap->array[i] = minHeap->array[minHeap->size - 1];
    minHeap->size--;

    // Fix the Min Heap property
    minHeapify(minHeap, i);
}

// Function to traverse the Min Heap in level order
void levelOrderTraversal(struct MinHeap* minHeap) {
	int i;
    printf("Level Order Traversal: ");
    for (i = 0; i < minHeap->size; i++) {
        printf("%d ", minHeap->array[i].data);
    }
    printf("\n");
}

int main() {
    struct MinHeap* minHeap = createMinHeap(10);

    // Insert nodes into the Min Heap
    insertNode(minHeap, 3);
    insertNode(minHeap, 2);
    insertNode(minHeap, 15);
    insertNode(minHeap, 5);
    insertNode(minHeap, 4);
    insertNode(minHeap, 45);

    // Traverse the Min Heap
    levelOrderTraversal(minHeap);

    // Delete a node from the Min Heap
    deleteNode(minHeap, 5);

    // Traverse the Min Heap after deletion
    levelOrderTraversal(minHeap);

    // Free memory used by the Min Heap
    free(minHeap->array);
    free(minHeap);

    return 0;
}

