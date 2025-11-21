#include <stdio.h>

int fact(int n) {
    if (n <= 1) return 1;
    return n * fact(n-1);
}

int fib(int n) {
    if (n <= 1) return n;
    return fib(n-1) + fib(n-2);
}

int main() {
    int n;
    printf("Enter n for factorial: ");
    scanf("%d", &n);
    printf("Factorial(%d) = %d\n", n, fact(n));
    printf("Enter n for fibonacci: ");
    scanf("%d", &n);
    printf("Fibonacci(%d) = %d\n", n, fib(n));
    return 0;
}
