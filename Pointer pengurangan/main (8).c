#include <stdio.h>

const int MAX = 4;

int main() {
    int var[] = {10, 100, 200, 300};
    int i, *ptr;

    /* let us have array address in pointer */
    ptr = &var[MAX - 1];

    for (i = MAX; i > 0; i--) {
        printf("Address of var[%d] = %p\n", i, (void *)ptr);
        printf("Value of var[%d] = %d\n", i, *ptr);

        /* move to the previous location */
        ptr--;
    }

    return 0;
}