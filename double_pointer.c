#include <stdio.h>

int main(void) {
    int number;
    int *ptr;
    int **doublePtr;

    printf("Enter an integer: ");
    scanf("%d", &number);

    ptr = &number;
    doublePtr = &ptr;

    printf("Value of variable: %d\n", number);
    printf("Value through pointer: %d\n", *ptr);
    printf("Value through double pointer: %d\n", **doublePtr);
    printf("Address of variable: %p\n", (void *)&number);
    printf("Address stored in pointer: %p\n", (void *)ptr);
    printf("Address stored in double pointer: %p\n", (void *)doublePtr);

    return 0;
}

/* Enter an integer: 25
Value of variable: 25
Value through pointer: 25
Value through double pointer: 25
Address of variable: 0x7ffeefbff5ac
Address stored in pointer: 0x7ffeefbff5ac
Address stored in double pointer: 0x7ffeefbff5a0 */
