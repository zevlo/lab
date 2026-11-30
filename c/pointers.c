#include <stdio.h>

void swap(int *x, int *y);

int main() {
    // A pointer stores the address of a variable
    int value = 42;
    int *ptr = &value;  // & takes the address of value

    // Printing the value and its address
    printf("value = %d\n", value);
    printf("ptr = %p (address of value)\n", (void *)ptr);

    // Dereferencing: * accesses the value at the address
    printf("*ptr = %d\n", *ptr);

    // Modifying a variable through its pointer
    *ptr = 100;
    printf("After *ptr = 100, value = %d\n", value);

    // Pointers and arrays: the array name decays to a pointer to its first element
    int numbers[] = {10, 20, 30, 40};
    int *p = numbers;

    // Walking an array with pointer arithmetic
    printf("Array elements via pointer arithmetic:\n");
    for (int i = 0; i < 4; i++) {
        printf("*(p + %d) = %d (same as numbers[%d])\n", i, *(p + i), i);
    }

    // Pointers as function parameters: swap two variables
    int a = 1, b = 2;
    swap(&a, &b);
    printf("After swap(&a, &b): a = %d, b = %d\n", a, b);

    // sizeof and addresses: consecutive elements are spaced by the type size
    printf("&numbers[0] = %p\n", (void *)&numbers[0]);
    printf("&numbers[1] = %p (4 bytes further for int)\n", (void *)&numbers[1]);

    return 0;
}

// A function cannot change its caller's variables unless it receives pointers
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
