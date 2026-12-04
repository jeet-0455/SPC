#include <stdio.h>

struct Employee {
    int id;
    char name[50];      // array within structure
    float salary[3];    // last 3 months salary (array within structure)
};

int main() {
    struct Employee emp[5]; // array of structures
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of Employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Enter salaries for 3 months: ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++) {
        float total = 0;
        for (j = 0; j < 3; j++) {
            total += emp[i].salary[j];
        }
        printf("ID: %d | Name: %s | 3-Month Total Salary: %.2f\n",
               emp[i].id, emp[i].name, total);
    }

    return 0;
}