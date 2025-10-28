#include <stdio.h>

int main() {
    int num, i, count, primeCount = 0, compositeCount = 0;

    do {
        printf("Enter a number (-1 to stop): ");
        scanf("%d", &num);

        if (num == -1)
            break;   

        if (num <= 1)
            continue;  

        count = 0;
        for (i = 1; i <= num; i++) {
            if (num % i == 0)
                count++;
        }

        if (count == 2)
            primeCount++;
        else
            compositeCount++;

    } while (num != -1);

    printf("\nTotal Prime Numbers: %d\n", primeCount);
    printf("Total Composite Numbers: %d\n", compositeCount);

    return 0;
}
