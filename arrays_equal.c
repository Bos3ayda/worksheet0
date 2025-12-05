#include <stdio.h>

/*
 * Returns 1 if both arrays are non-NULL and all elements match
 * for given length, else 0.
 */
int arrays_equal(const int *a, const int *b, int length) {
    if (!a || !b || length < 0) return 0;

    for (int i = 0; i < length; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int arr1[] = {1, 2, 3, 4};
    int arr2[] = {1, 2, 3, 4};
    int arr3[] = {1, 2, 0, 4};
    int len = 4;

    printf("arr1 vs arr2: %d\n", arrays_equal(arr1, arr2, len)); // expect 1
    printf("arr1 vs arr3: %d\n", arrays_equal(arr1, arr3, len)); // expect 0

    return 0;
}

