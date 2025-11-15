#include <stdio.h>

int divide(int a, int b) {
    return a / b;   // BUG 1: division by zero possible
}

int main() {
    int x, y;
    scanf("%d", &x);
    scanf("%d", &y);

    int arr[5];
    arr[x] = 10;    // BUG 2: possible array out-of-bounds

    if (y > 0) {
        printf("%d\n", divide(x, y));
    } else {
        printf("Result: %d\n", divide(x, y)); // BUG 3: still divides by zero
    }

    return 0;
}
