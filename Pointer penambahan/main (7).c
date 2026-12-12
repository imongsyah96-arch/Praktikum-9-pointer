#include <stdio.h>

const int MAX = 4;

int main() {
    int var[] = {10, 100, 200, 300};
    int i, *ptr;

    /* Let us have array address in pointer */
    ptr = var;

    for (i = 0; i < MAX; i++) {
        printf("Address of var[%d] = %p\n", i, (void *)ptr);
        printf("Value of var[%d] = %d\n", i, *ptr);

        /* move to the next location */
        ptr++;
    }

    return 0;
}