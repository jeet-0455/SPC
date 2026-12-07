#include <stdio.h>

int extVar = 50; // global variable for extern

void staticDemo() {
    static int count = 0; // retains value between calls
    count++;
    printf("static count = %d\n", count);
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int extVar;

    printf("auto a = %d\n", a);
    printf("register r = %d\n", r);
    printf("extern extVar = %d\n", extVar);

    staticDemo();
    staticDemo();
    staticDemo();

    return 0;
}
