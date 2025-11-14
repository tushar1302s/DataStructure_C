/*Q1)Write a C program for following
Create a Structure Student(Name, Rollno, Class,Branch,Address, Marks[5]), Create a
Structure pointer and allocate memory Dynamically.*/
#include <stdio.h>
#include <stdlib.h>

struct Student {
 char Name[50];
 int Rollno;
 char Class[10];
 char Branch[20];
 char Address[100];
 int Marks[5];
};
int main() {


 struct Student* studentPtr;
 studentPtr = (struct Student*)malloc(sizeof(struct Student));

 if (studentPtr == NULL) {
 printf("Memory allocation failed.\n");
 return 1; 
 }
 
 printf("Enter Student Details:\n");
 printf("Name: ");
 scanf("%s", studentPtr->Name);
 printf("Roll Number: ");
 scanf("%d", &studentPtr->Rollno);
 printf("Class: ");
 scanf("%s", studentPtr->Class);
 printf("Branch: ");
 scanf("%s", studentPtr->Branch);
 printf("Address: ");
 scanf("%s", studentPtr->Address);
 printf("Enter 5 Subject Marks:\n");
for (int i = 0; i < 5; i++) {
 printf("Mark %d: ", i + 1);
 scanf("%d", &studentPtr->Marks[i]);
 }
 
 printf("\nStudent Details:\n");
 printf("Name: %s\n", studentPtr->Name);
 printf("Roll Number: %d\n", studentPtr->Rollno);
 printf("Class: %s\n", studentPtr->Class);
 printf("Branch: %s\n", studentPtr->Branch);
 printf("Address: %s\n", studentPtr->Address);
 printf("Subject Marks: ");

 printf("\n");

 free(studentPtr);
 return 0;
}
/*Q2)Create 2 Functions
void Read(struct Student * s) to read the data from user
void Display(struct Student *s) to display the data*/

#include <stdio.h>

struct Stud {
 char name[50];
 int rollNumber;
 float marks;
};

void Read(struct Stud *s) {
 printf("Enter student name: ");
 scanf("%s", s->name);
 printf("Enter roll number: ");
 scanf("%d", &s->rollNumber);
 printf("Enter marks: ");
 scanf("%f", &s->marks);
}

void Display(struct Stud *s) {
 printf("Student Name: %s\n", s->name);
 printf("Roll Number: %d\n", s->rollNumber);
 printf("Marks: %.2f\n", s->marks);
}
int intro() {
 struct Stud student1;
 Read(&student1);
 Display(&student1);
 return 0;
}
