#include <stdio.h>
int main(void) {
    int terms;
    long long a = 0, b = 1;
    printf("How many terms (1-90)? ");
    scanf("%d", &terms);
    if (terms < 1 || terms > 90) {
        printf("Enter a value from 1 to 90.\n");
        return 0;
    }
    for (int i = 1; i <= terms; i++) {
        printf("%lld ", a);
        long long next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
