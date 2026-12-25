#include <stdio.h>

// it didnt work as expected; because when you pass array here, in this scope,
// it's only the pointer so sizeof ptr is 8
int length_of_array(float *arr) {
    printf("sizeof float: %zu\n", sizeof(float));
    return sizeof(arr) / sizeof(float);
}

void times2(int *arr, int len) {
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i] * 2);
    }
    printf("\n");
}

void times3(int arr[], int len) {
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i] * 3);
    }
    printf("\n");
}

int main(void) {
    int i;
    float f[4]; // Declare an array of 4 floats

    f[0] = 3.14159; // Indexing starts at 0, of course.
    f[1] = 1.41421;
    f[2] = 1.61803;
    f[3] = 2.71828;

    // Print them all out:

    for (i = 0; i < 4; i++) {
        printf("%f\n", f[i]);
    }

    // didnt work as expected
    int szie = length_of_array(f);
    printf("size of array: %d\n", szie);

    // buuut;
    int s[12];
    printf("size of arr s: %zu\n", sizeof(s) / sizeof(int));
    // in this scope it's meaningful, but when you pass to upper func, the scope
    // changes and it counts as pointer.

    // bullshit after some point, exceed the reserved area
    int a[100] = {77};
    for (int i = 0; i < 200; i++) {
        printf("%d", a[i]);
    }
    printf("\n");

    int b[5] = {11, 12, 13, 14, 15};
    int *bp;

    bp = b;
    printf("the first element of b is accessed by: %d\n", *bp);

    times2(b, 5);
    times3(b, 5);

    return 0;
}
