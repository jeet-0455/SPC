#include <stdio.h>

int globalVar = 100; // global variable

int main() {
    int studentAge = 19;
    float cgpa = 8.65;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Age: %d\n", studentAge);
    printf("CGPA: %.2f\n", cgpa);
    printf("Grade: %c\n", grade);
    printf("Max Marks (const): %d\n", MAX_MARKS);
    printf("Global variable: %d\n", globalVar);

    {
        int localVar = 50; // block scope
        printf("Inside block, localVar = %d\n", localVar);
    }

    return 0;
}
