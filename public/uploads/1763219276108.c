#include <stdio.h>

int divide(int a, int b) {
    return a / b;  // Potential division by zero
}

int main() {
    int arr[5];
    int x = 10;
    int y = 0;
    arr[x] = 10;  // Array out of bounds
    int result = divide(x, y);  // Division by zero
    printf("Result: %d\n", result);
    return 0;
}
