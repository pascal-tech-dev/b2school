#include <stdio.h>

void increment(int *p) { *p += 1; }

int main(void) {
    int i = 10;

    printf("The value of i is %d\n", i);
    printf("And its address is %p\n", (void *)&i);

    int some1;
    int *p1;
    p1 = &some1;
    some1 = 59;
    *p1 = 77;
    printf("some1 is %d\n", some1);
    printf("some1 also %d\n", *p1);
    // when you change some1, deref of p is also changed.

    int some2 = 20;
    int *p2 = &some2;
    printf("some2 is %d\n", some2);
    printf("some2 also %d\n", *p2);
    increment(p2);
    printf("some2 is %d\n", some2);
    // actually this is pass by ref. Passing pointers as arguments

    // int *pp = NULL;
    //*pp = 12;
    //  this gives seg fault, because pp has no addr then you will try to give
    //  it value? yeri yurdu belli olmayan birine ne verebilirsin ki? yok zaten

    return 0;
}
