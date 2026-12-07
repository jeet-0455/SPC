#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n\n", max);

    // Type casting examples
    int num = 7, den = 2;
    float result = (float)num / den;
    int truncated = (int)9.85;
    char ch = 'A';
    int ascii = (int)ch;

    printf("int to float: %d / %d = %.2f\n", num, den, result);
    printf("float to int: (int)9.85 = %d\n", truncated);
    printf("char to int: '%c' = %d\n", ch, ascii);
    printf("int to char: 66 = '%c'\n", (char)66);

    return 0;
}
