#include <stdio.h>

int main() {
    int i, n, sum = 0;

    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n\n", n, sum);

    // (c) break, continue, goto demo
    printf("(c) Loop with continue, break, and goto:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue; // skip 3
        if (i == 6)
            goto end_loop; // jump out at 6
        if (i == 8)
            break;
        printf("%d ", i);
    }

end_loop:
    printf("\nExited loop using goto.\n");

    return 0;
}
