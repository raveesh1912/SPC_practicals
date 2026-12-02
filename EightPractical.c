#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type Casting
    int x = 10;
    float y = 5.5;
    char ch = 'A';

    printf("\n--- Type Casting ---\n");

    printf("Integer to float = %.2f\n", (float)x);
    printf("Float to integer = %d\n", (int)y);
    printf("Character to integer = %d\n", (int)ch);
    printf("Integer to character = %c\n", (char)66);

    return 0;
}
