#include <stdio.h>

int main() {
    int start, end;
    int sum = 0;

    printf("Enter the start of the range: ");
    scanf("%d", &start);

    printf("Enter the end of the range: ");
    scanf("%d", &end);

     
    for (int i = start; i <= end; i++) {
        sum += i;
    }

    printf("The sum of numbers from %d to %d is: %d\n", start, end, sum);

    return 0;
}
