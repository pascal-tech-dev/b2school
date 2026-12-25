#include <stdio.h>

int main(void) {
    // these two are the same
    printf("hello wordl!\n");
    fprintf(stdout, "hello wordl!\n");

    // Reading from text file
    FILE *fp;
    fp = fopen("hello.txt", "r");

    int c = fgetc(fp); // Read a single character
    printf("%c\n", c); // Print char to stdout

    fclose(fp); // Close the file when done
    return 0;
}
