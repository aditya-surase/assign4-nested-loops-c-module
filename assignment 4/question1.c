#include <stdio.h>

int main() {
    int n, i, num, temp, digit, sum, digits;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Armstrong numbers from 1 to %d are:\n", n);

    for (i = 1; i <= n; i++) {          // outer loop for range
        num = i;
        temp = num;
        digits = 0;

        // inner loop to count digits
        while (temp > 0) {
            digits++;
            temp /= 10;
        }

        temp = num;
        sum = 0;

        // inner loop to calculate power sum
        while (temp > 0) {
            digit = temp % 10;
            int power = 1;

            // nested loop to calculate digit^digits
            for (int j = 1; j <= digits; j++) {
                power *= digit;
            }

            sum += power;
            temp /= 10;
        }

        if (sum == num)
            printf("%d ", num);
    }

    return 0;
}