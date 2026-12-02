#include <stdio.h>

#define PI 3.14

int globalVar = 100;

int main()
{
    int age = 18;
    float marks = 92.5;
    char grade = 'A';
    const int MAX = 100;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Maximum = %d\n", MAX);
    printf("Value of PI = %.2f\n", PI);
    printf("Global Variable = %d\n", globalVar);

    return 0;
}
