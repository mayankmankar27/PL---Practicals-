
#include <stdio.h>

int main()
{
    int choice, n, binary, decimal = 0;
    int base = 1, remainder;

    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter binary number: ");
        scanf("%d", &binary);

        n = binary;

        while (n > 0)
        {
            remainder = n % 10;

            if (remainder != 0 && remainder != 1)
            {
                printf("Invalid binary number");
                return 0;
            }

            decimal = decimal + remainder * base;
            base = base * 2;
            n = n / 10;
        }

        printf("Decimal = %d", decimal);
    }
    else if (choice == 2)
    {
        printf("Enter decimal number: ");
        scanf("%d", &n);

        if (n < 0)
        {
            printf("Enter a non-negative number");
            return 0;
        }

        if (n == 0)
            printf("Binary = 0");

        printf("Binary = ");

        int arr[32], i = 0;

        while (n > 0)
        {
            arr[i] = n % 2;
            n = n / 2;
            i++;
        }

        while (i > 0)
        {
            printf("%d", arr[--i]);
        }
    }
    else
    {
        printf("Invalid choice");
    }

    return 0;
}
