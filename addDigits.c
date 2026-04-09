#include <stdio.h>

int addDigits(int num) {
    int sum = 0;

    while(num != 0) {
        sum += num % 10;
        num = num / 10;
    }

    if(sum <= 9) {
        return sum;
    } else {
        return addDigits(sum);
    }
}

int main() {
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = addDigits(num);

    printf("Result (Single Digit): %d\n", result);

    return 0;
}