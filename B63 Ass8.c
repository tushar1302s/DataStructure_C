/*Using C Create a Stack that contains the standard push and pop methods. It should also contain another method min that returns the minimum number in the Stack.
You will be given multiple lists of input in the standard manner. If a number is -1, pop off the top number from your stack, and print nothing. Otherwise, push the given number onto your stack, and then print the minimum number currently in the Stack
Sample Input
1
10
3 5 -1 -1 7 2 11 -1 -1 9
Sample Output
3 3 7 2 2 7 */
#include <stdio.h>
#include <stdlib.h>

#define MAX_STACK_SIZE 100

typedef struct {
    int data[MAX_STACK_SIZE];
    int min[MAX_STACK_SIZE];
    int top;
} Stack;

void initialize(Stack* stack) {
    stack->top = -1;
}

void push(Stack* stack, int value) {
    if (stack->top == MAX_STACK_SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }

    stack->data[++stack->top] = value;
    if (stack->top == 0 || value < stack->min[stack->top - 1])
        stack->min[stack->top] = value;
    else
        stack->min[stack->top] = stack->min[stack->top - 1];

    printf("%d ", stack->min[stack->top]);
}

void pop(Stack* stack) {
    if (stack->top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    stack->top--;
}

int main() {
    Stack stack;
    initialize(&stack);

    int n, value;
    while (scanf("%d", &n) == 1) {
        if (n == 1) {
            scanf("%d", &value);
            push(&stack, value);
        } else if (n == -1) {
            pop(&stack);
        }
    }

    return 0;
}
