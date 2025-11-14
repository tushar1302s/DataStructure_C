//Program to find the squares of numbers with their addition
#include <stdio.h>
int main()
{
 int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
 int sum = 0;
 for(int i = 0; i < 10; i++) 
 {
     int square = arr[i] * arr[i]; 
     printf("Square of %d is %d\n", arr[i], square);
     sum += square; 
 }
 printf("Sum of all square numbers: %d\n", sum);

 return 0;
}

/*Take Array Marks [5][5]
(i) Take user input and display marks of each student
(ii)Find Average marks of each subject
(iii) Find Average marks of each student
(iv)Find no. Of students who have scored below 50 in their average.*/

#include <stdio.h>
int main() 
{
 int marks[5][5]; 
 float subjectAvg[5] = {0}; 
 float studentAvg[5] = {0}; 
 for (int i = 0; i < 5; i++) 
 {
 	printf("Enter marks for Student %d (5 subjects):\n", i + 1);
 	for (int j = 0; j < 5; j++) 
	{
 		scanf("%d", &marks[i][j]);
 		studentAvg[i] += marks[i][j];
 		subjectAvg[j] += marks[i][j];
    }
 studentAvg[i] /= 5.0;
 }
 printf("\nStudent Marks:\n");
 for (int i = 0; i < 5; i++) 
 {
 	printf("Student %d: ", i + 1);
 	for (int j = 0; j < 5; j++) 
 	{
       printf("%d ", marks[i][j]);
 	}
 printf("\n");
 }
 printf("\nSubject-wise Average Marks:\n");
 for (int i = 0; i < 5; i++) 
 {
 	subjectAvg[i] /= 5.0; 
 	printf("Subject %d: %.2f\n", i + 1, subjectAvg[i]);
 }
 printf("\nStudent-wise Average Marks and Students below 50 average:\n");
 for (int i = 0; i < 5; i++) 
 {
  	printf("Student %d: %.2f ", i + 1, studentAvg[i]);
 	if (studentAvg[i] < 50) 
	{
 		printf("(Below 50 average)");
 	}
 printf("\n");
 }
 return 0; 
}


/*Create 2D array with two different arrays where one will store all even and other will
store all odd.*/

#include <stdio.h>
int main() 
{
 int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
 int even[10];
 int odd[10];
 int evenCount = 0;
 int oddCount = 0;
 for (int i = 0; i < 10; i++) 
 {
  if (numbers[i] % 2 == 0) 
  {
    even[evenCount] = numbers[i];
    evenCount++;
  } 
  else 
  {
    odd[oddCount] = numbers[i];
    oddCount++;
  }
 }
 printf("Even numbers: ");
 for (int i = 0; i < evenCount; i++) 
 {
 	printf("%d ", even[i]);
 }
 printf("\nOdd numbers:");
 for (int i = 0; i < oddCount; i++) 
 {
 	printf("%d ", odd[i]);
 }
 return 0;
}
