#include <stdio.h>

int divide(int a, int b) {
    return a / b;  // Potential division by zero
}

int main() {
    int x = 10;
    int y = 0;
    int result = divide(x, y);
    printf("Result: %d\n", result);
    return 0;
}
