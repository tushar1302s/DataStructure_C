/*Write a recursive algorithm and program to add the first n elements of the series
1 + 1/2 + 1/3 + 1/4 + 1/5 + + 1/n.*/

double seriesSum(int n) {
 if (n == 1) {
 return 1.0;
 } else {
 return 1.0/n + seriesSum(n - 1);
 }
}
int main() {
 int n;
 printf("Enter the value of n: ");
 scanf("%d", &n);
 if (n <= 0) {
 printf("Invalid input\n");
 } else {

 double sum = seriesSum(n);
 printf("Sum of the series: %lf\n", sum);
 }
 return 0;
}


//Write a C program to find a factorial of a given number

#include <stdio.h>
int factorial( int n) {
 if (n == 0 || n == 1)
 return 1;
 else
 return n * factorial(n - 1);
}
int main() {
 int num;
 printf("Enter a positive integer: ");
 scanf("%u", &num);
 printf("Factorial of %u is %u\n", num, factorial(num));
 return 0;
}


//Write a C program to find the sum of 1st n numbers. take n as user input

#include <stdio.h>
int sum(int n) {
 if (n == 1) {
 return 1;
 } else {
 return n + sum(n - 1);
 }
}
int main() {
 int n;
 printf("Enter a positive integer n: ");
 scanf("%d", &n);
 if (n <= 0) {
 printf("Please enter a positive integer.\n");
 } else {
 int result = sum(n);
 printf("Sum of first %d natural numbers: %d\n", n, result);
 }
 return 0;
}


//Write a C program to calculate the nth power of any number x. Take n and x as user input

#include <stdio.h>
double power(double x, int n) {
 if (n == 0)
 return 1;
 else if (n > 0)
 return x * power(x, n - 1);
 else
 return 1 / (x * power(x, -n - 1));
}
int main() {
 double x;
 int n;
 printf("Enter the value of x: ");
 scanf("%lf", &x);
 printf("Enter the value of n: ");
 scanf("%d", &n);
 printf("%.3lf raised to the power of %d is %.3lf\n", x, n, power(x, n));
 return 0;
}


/*Write a C program to determine binary equivalent of any decimal number n using
recursion.*/

#include <stdio.h>
void decimalToBinary(int n) {
 if (n > 0) {
 decimalToBinary(n / 2);
 printf("%d", n % 2);
 }
}
int main() {
 int decimalNumber;
 printf("Enter a decimal number: ");
 scanf("%d", &decimalNumber);
 if (decimalNumber < 0) {
 printf("Decimal number must be non-negative.\n");
 return 1;
 }
 printf("Binary equivalent: ");
 if
(decimalNumber == 0)
 printf("0");
 else
 decimalToBinary(decimalNumber);
 
 printf("\n");
 return 0;
}
