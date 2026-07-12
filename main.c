#include <stdio.h>

int main() {
    int p;
    if (scanf("%d", &p) != 1) return 0;
    if (p == 1) {
        printf("2\n");
        return 0;
    }
    if (p == 2) {
        printf("4\n");
        return 0;
    }

    long long prev2 = 2; // f(1)
    long long prev1 = 4; // f(2)
    long long current = 0;

    for (int i = 3; i <= p; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    printf("%lld\n", current);

    return 0;
}