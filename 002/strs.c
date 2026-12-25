#include <stddef.h>
#include <stdio.h>
#include <string.h>

size_t easy_way_to_find_strlen(char *str) { return strlen(str); }

int my_way_strlen(char *str) {
    int count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}

void my_strcpy(char *dest, const char *src) {
    int i = 0;

    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
}

void my_strcpy2(char *dest, const char *src) {
    while (*src != '\0') {
        *dest = *src;

        dest++;
        src++;
    }

    *dest = '\0';
}

int main(void) {
    // These two init are different things in string literals.
    // ptr one is read only, you cannot change, because compiler puts it into
    // read only mem. but you can change array init version, because it puts on
    // our friend mem.
    char *s1 = "HELLO WORLD";
    char s2[] = "HELLO WORLD TOO";

    // this cause seg fault.
    // s1[0] = 'Y';
    printf("s1: %s\n", s1);
    s2[0] = 'Y';
    printf("s2: %s\n", s2);

    size_t s2_len = easy_way_to_find_strlen(s2);
    printf("size of s2: %zu\n", s2_len);

    printf("my way of measuring length: %d\n", my_way_strlen(s2));

    // you can't copy string with just = operator. All that does is make copy of
    // first element.
    char ss1[] = "hellow world";
    char *t;

    // this makes a copy of the pointer, so both are the same. Not a copy of ss1
    t = ss1;

    // because t points ss1 now.
    t[0] = 'z';
    printf("ss1: %s\n", ss1);

    // we can copy it by using strcpy
    char *tt;
    strcpy(tt, ss1);
    tt[0] = 'y';

    printf("ss1: %s\n", ss1);
    printf("tt now: %s\n", tt);

    char copy[64];
    my_strcpy2(copy, ss1);
    printf("%c\n", *copy);
    copy[0] = 'r';
    printf("ss1:  %s\n", ss1);
    printf("copy: %s\n", copy);

    return 0;
}
