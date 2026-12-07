
#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 3.0;
    else if (units <= 200)
        bill = 100 * 3.0 + (units - 100) * 5.0;
    else
        bill = 100 * 3.0 + 100 * 5.0
               + (units - 200) * 7.0;

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}
