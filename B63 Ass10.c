/*Write a program to evaluate postfix expression using stack. Use Array
Sample Input 

5 3 2 + 8 * + 

output is : 45

Algorithm:
Initialize(Stack S)
symb = Read next input character
while not end of input
{
   if symb is an Operand
   Push symb Onto Stack S.
else
{
   pop two operands from the stack
   result=op1 symbol op2
   push result onto the stack
}

   symb=next input character
}
return (pop stack)
*/
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_STACK_SIZE 100

typedef struct {
    int data[MAX_STACK_SIZE];
    int top;
} Stack;

void initialize(Stack* stack) {
    stack->top = -1;
}

void push(Stack* stack, int value) {
    if (stack->top == MAX_STACK_SIZE - 1) {
        printf("Stack Overflow\n");
        exit(1);
    }

    stack->data[++stack->top] = value;
}

int pop(Stack* stack) {
    if (stack->top == -1) {
        printf("Stack Underflow\n");
        exit(1);
    }

    return stack->data[stack->top--];
}

int evaluatePostfix(char* postfix) {
    Stack stack;
    initialize(&stack);
    int i = 0;

    while (postfix[i] != '\0') {
        if (isdigit(postfix[i])) {
            push(&stack, postfix[i] - '0'); // Convert char to integer
        } else {
            int op2 = pop(&stack);
            int op1 = pop(&stack);
            char operator = postfix[i];

            switch (operator) {
                case '+':
                    push(&stack, op1 + op2);
                    break;
                case '-':
                    push(&stack, op1 - op2);
                    break;
                case '*':
                    push(&stack, op1 * op2);
                    break;
                case '/':
                    push(&stack, op1 / op2);
                    break;
            }
        }
        i++;
    }

    return pop(&stack);
}

int main() {
    char postfixExpression[] = "7 4 1 + 6 * +";
    int result = evaluatePostfix(postfixExpression);
    printf("Output is: %d\n", result);

    return 0;
}
