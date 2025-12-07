#include <stdio.h>

int main()
 {
    int num1, num2, i, gcd, lcm;

    // Prompt the user to enter two positive integers
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    // Find the GCD using a for loop
    for (i = 1; i <= num1 && i <= num2; ++i) {
        // Check if i is a common factor of both numbers
        if (num1 % i == 0 && num2 % i == 0) {
            gcd = i; // The last 'i' that satisfies the condition is the GCD
        }
    }

    // Calculate the LCM using the formula: LCM = (num1 * num2) / GCD
    lcm = (num1 * num2) / gcd;

    // Print the results
    printf("G.C.D of %d and %d is %d\n", num1, num2, gcd);
    printf("L.C.M of %d and %d is %d\n", num1, num2, lcm);

    return 0;
}
