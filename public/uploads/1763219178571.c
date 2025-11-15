// file: null_deref.c
#include <stdio.h>

int maybe_null(int flag) {
    if (flag) return 1;
    return 0;
}

int main(int argc, char **argv) {
    int *p = NULL;
    if (maybe_null(argc > 1)) {
        p = malloc(sizeof(int)); // suppose this branch not taken
    }
    *p = 5; // BUG: deref NULL
    printf("%d\n", *p);
    return 0;
}
