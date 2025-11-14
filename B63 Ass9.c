/*Write a program using stack to check the string is in following language L or not.
L={wcwR | w ={a,b}* } where wR is reverse of w. The language contains an infinite set of strings like abcba, aabcbaa, c ,bcb etc. Given an input string on alphabet{a,b,c}

Use stack as Array
*/
#include <stdio.h>
#include <string.h>

#define MAX_STACK_SIZE 100

typedef struct {
    char data[MAX_STACK_SIZE];
    int top;
} Stack;

void initialize(Stack* stack) {
    stack->top = -1;
}

void push(Stack* stack, char value) {
    if (stack->top == MAX_STACK_SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }

    stack->data[++stack->top] = value;
}

char pop(Stack* stack) {
    if (stack->top == -1) {
        return '\0'; // Return null character for empty stack
    }

    return stack->data[stack->top--];
}

int isEmpty(Stack* stack) {
    return stack->top == -1;
}

int isPalindrome(char* str) {
    Stack stack;
    initialize(&stack);
    
    int len = strlen(str);
    int mid = len / 2;
    
    for (int i = 0; i < mid; i++) {
        push(&stack, str[i]);
    }
    
    for (int i = mid + (len % 2); i < len; i++) {
        char c = pop(&stack);
        if (c != str[i]) {
            return 0; // Not a palindrome
        }
    }
    
    return 1; // Palindrome
}

int main() {
    char input[100];
    printf("Enter a string: ");
    scanf("%s", input);
    
    if (isPalindrome(input)) {
        printf("The string is in the language L\n");
    } else {
        printf("The string is not in the language L\n");
    }

    return 0;
}
