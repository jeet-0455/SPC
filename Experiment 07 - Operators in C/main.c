#include <stdio.h>

int main() {
    int a = 10, b = 3, x;

    // Arithmetic
    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    // Relational
    printf("Relational: a>b=%d, a<b=%d, a==b=%d, a!=b=%d\n",
           a > b, a < b, a == b, a != b);

    // Logical
    printf("Logical: (a>5 && b<5)=%d, (a<5 || b<5)=%d, !(a==b)=%d\n",
           (a > 5 && b < 5), (a < 5 || b < 5), !(a == b));

    // Assignment
    x = a;
    x += b;
    printf("Assignment (x += b): %d\n", x);

    // Increment and Decrement
    int postVal = a++;
    printf("Post-increment a++: %d (now a=%d)\n", postVal, a);
    printf("Pre-decrement --b: %d\n", --b);

    // Bitwise
    int p = 6, q = 3;
    printf("Bitwise: p&q=%d, p|q=%d, p^q=%d, p<<1=%d, p>>1=%d\n",
           p & q, p | q, p ^ q, p << 1, p >> 1);

    return 0;
}
