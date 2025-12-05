#include <stdio.h>

int main(void) {
    const char *filename = "foo.txt";
    FILE *f = fopen(filename, "r");
    if (!f) {
        perror("Failed to open file");
        return 1;
    }

    long sum = 0;
    long value;

    while (fscanf(f, "%ld", &value) == 1) {
        sum += value;
    }

    fclose(f);

    printf("Sum of numbers in %s = %ld\n", filename, sum);
    return 0;
}

