#include <stdio.h>

int main() {
    int choice, num, temp, rev, digit, sum, i, isPrime;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\n--- MENU ---\n");
    printf("1. Check Even or Odd\n");
    printf("2. Check Prime or Not\n");
    printf("3. Check Palindrome or Not\n");
    printf("4. Check Positive, Negative or Zero\n");
    printf("5. Reverse the Number\n");
    printf("6. Find Sum of Digits\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:   // Even or Odd
            if (num % 2 == 0)
                printf("Number is Even");
            else
                printf("Number is Odd");
            break;

        case 2:   // Prime or Not
            if (num <= 1) {
                printf("Not a Prime Number");
            } else {
                isPrime = 1;
                for (i = 2; i <= num / 2; i++) {
                    if (num % i == 0) {
                        isPrime = 0;
                        break;
                    }
                }
                if (isPrime)
                    printf("Prime Number");
                else
                    printf("Not a Prime Number");
            }
            break;

        case 3:   // Palindrome
            temp = num;
            rev = 0;
            while (temp > 0) {
                digit = temp % 10;
                rev = rev * 10 + digit;
                temp = temp / 10;
            }
            if (rev == num)
                printf("Palindrome Number");
            else
                printf("Not a Palindrome Number");
            break;

        case 4:   // Positive, Negative or Zero
            if (num > 0)
                printf("Positive Number");
            else if (num < 0)
                printf("Negative Number");
            else
                printf("Zero");
            break;

        case 5:   // Reverse number
            temp = num;
            rev = 0;
            while (temp > 0) {
                digit = temp % 10;
                rev = rev * 10 + digit;
                temp = temp / 10;
            }
            printf("Reverse = %d", rev);
            break;

        case 6:   // Sum of digits
            temp = num;
            sum = 0;
            while (temp > 0) {
                digit = temp % 10;
                sum = sum + digit;
                temp = temp / 10;
            }
            printf("Sum of digits = %d", sum);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}