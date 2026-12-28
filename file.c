#include <stdio.h>

int main()
{
    int original[100], evenArr[100], oddArr[100];
    int n, i;
    int evenCount = 0, oddCount = 0;
    int positive = 0, negative = 0, zero = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter %d integers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &original[i]);

        if (original[i] % 2 == 0)
        {
            evenArr[evenCount] = original[i];
            evenCount++;
        }
        else
        {
            oddArr[oddCount] = original[i];
            oddCount++;
        }

        if (original[i] > 0)
            positive++;
        else if (original[i] < 0)
            negative++;
        else
            zero++;
    }

    printf("\nOriginal Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", original[i]);

    printf("\nEven Elements: ");
    for (i = 0; i < evenCount; i++)
        printf("%d ", evenArr[i]);

    printf("\nOdd Elements: ");
    for (i = 0; i < oddCount; i++)
        printf("%d ", oddArr[i]);

    printf("\n\nEven Count = %d", evenCount);
    printf("\nOdd Count = %d", oddCount);

    printf("\nPositive Count = %d", positive);
    printf("\nNegative Count = %d", negative);
    printf("\nZero Count = %d", zero);

    return 0;
}

/*
INPUT:
6
10 -5 0 7 -8 4

OUTPUT:
Enter number of elements: 6
Enter 6 integers:
10 -5 0 7 -8 4

Original Array: 10 -5 0 7 -8 4
Even Elements: 10 0 -8 4
Odd Elements: -5 7

Even Count = 4
Odd Count = 2
Positive Count = 3
Negative Count = 2
Zero Count = 1
*/
