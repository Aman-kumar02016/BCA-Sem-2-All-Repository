#include <stdio.h>
int main(void) {
    int n, is_prime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 2) is_prime = 0;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) { is_prime = 0; break; }
    }
    if (is_prime) printf("%d is prime.\n", n);
    else printf("%d is not prime.\n", n);
    return 0;
}
