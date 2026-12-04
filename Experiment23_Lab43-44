#include <stdio.h>

int main() {
    // Part 1: Student marks
    int n, i, j;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];
    int total = 0, highest, lowest;

    printf("Enter marks of %d students:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = marks[0];
    lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n\n", lowest);

    // Part 2: Matrix Addition
    int rows, cols;
    printf("Enter rows and columns for matrices: ");
    scanf("%d %d", &rows, &cols);

    int mat1[10][10], mat2[10][10], sum[10][10];

    printf("Enter elements of Matrix 1:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &mat1[i][j]);

    printf("Enter elements of Matrix 2:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &mat2[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = mat1[i][j] + mat2[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}