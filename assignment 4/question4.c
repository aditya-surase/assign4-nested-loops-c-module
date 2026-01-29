#include <stdio.h>

int main() {
    int n, i, num, digit, sum, fact;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Strong numbers from 1 to %d are:\n", n);

    for (i = 1; i <= n; i++) {
        num = i;
        sum = 0;

        while (num > 0) {
            digit = num % 10;
            fact = 1;

            for (int j = 1; j <= digit; j++) {
                fact = fact * j;
            }

            sum = sum + fact;
            num = num / 10;
        }

        if (sum == i) {
            printf("%d ", i);
        }
    }

    return 0;
}