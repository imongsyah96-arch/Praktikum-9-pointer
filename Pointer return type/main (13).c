
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Function to generate and return random numbers */
int *getRandom() {
    static int r[10];
    int i;

    /* Set the seed */
    srand((unsigned)time(NULL));

    for (i = 0; i < 10; ++i) {
        r[i] = rand();
    }

    return r;
}

/* Main function */
int main() {
    int *p;
    int i;

    p = getRandom();

    for (i = 0; i < 10; i++) {
        printf("*(p + [%d]) : %d\n", i, *(p + i));
    }

    return 0;
}


