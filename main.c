#include <stdio.h>

int main(void)
{
    double first, second;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &first, &second) == 2) {
        printf("Sum: %.2f\n", first + second);
    } else {
        printf("Invalid input.\n");
    }

    return 0;
}