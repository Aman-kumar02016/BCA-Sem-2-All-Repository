#include <stdio.h>
int square(int n) {
    return n * n;
}
int main(void) {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    printf("Square = %d\n", square(number));
    return 0;
}
