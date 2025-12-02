#include <stdio.h>

int main() {
    int r, n1, n2;

    printf("Enter the first number: ");
    scanf("%d", &n1);

    printf("Enter the second number: ");
    scanf("%d", &n2);

    while (n2 != 0) {
        r = n1 % n2;
        n1 = n2;
        n2 = r;
    }

    printf("The GCD of the given numbers is: %d", n1);

    return 0;
}
