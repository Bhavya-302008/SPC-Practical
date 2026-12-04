#include <stdio.h>
int main() {
    int num, temp, digit, count = 0, i, p;
    long sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    for (temp = num; temp != 0; temp /= 10)
        count++;
    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        p = 1;
        for (i = 0; i < count; i++)
            p *= digit;
        sum += p;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
