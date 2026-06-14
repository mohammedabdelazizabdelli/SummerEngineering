#include <stdio.h>

int main() {
    int sum = 0;
    for (int i = 1; i <= 100; i++) {
        sum += i;
    }
    printf("Hello, Engineer.\n");
    printf("Sum of 1 to 100 = %d\n", sum);
    printf("(Expected: 5050)\n");
    return 0;
}
