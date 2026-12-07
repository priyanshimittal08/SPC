\\program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
#include <stdio.h>
int main()
{
    char name[50];
    int age,m1,m2,m3;
    printf("Enter your name:");
    scanf("%s",name);
    printf("Enter your age:");
    scanf("%d",&age);
    printf("Enter marks in three subjects:");
    scanf("%d %d %d",&m1,&m2,&m3);
    printf("Student Details:\n");
    printf("Student name:%s\n",name);
    printf("Age:%d\n",age);
    printf("Subject 1 marks:%d\n",m1);
    printf("Subject 2 marks:%d\n",m2);
    printf("Subject 3 marks:%d\n",m3);
    return 0;
}
