#include <stdio.h>

/* 1) Pointer to local variable n and modify it */
void pointer_to_n_demo(void) {
    int n = 10;
    int old=n;
    int *ptr_to_n = &n;

    *ptr_to_n += 5;  // increase via pointer

    printf("pointer_to_n_demo: pointing to location having address= %p \n and  have initial value in it is %d and \n after increament value by 5 through pointer new value is %d\n  ",(void *)ptr_to_n, old,n );
}

/* 2) Array [10, 30, 2000] and pointer iterating + printing value + address */
void array_pointer_demo(void) {
    int arr[3] = {10, 30, 2000};
    int *p = arr; // points to first element

    printf("array_pointer_demo:\n");
    for (int i = 0; i < 3; i++) {
        printf("  i=%d, value=%d, address=%p\n", i, *(p + i), (void *)(p + i));
    }
}

/* 3) swap(a, b) using pointers + test */
void swap(int *a, int *b) {
    if (!a || !b) return;
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void swap_demo(void) {
    int x = 5, y = 42;
    printf("swap_demo: before: x=%d, y=%d\n", x, y);
    swap(&x, &y);
    printf("swap_demo: after : x=%d, y=%d\n", x, y);
}

int main(void) {
    pointer_to_n_demo();
    array_pointer_demo();
    swap_demo();
    return 0;
}

