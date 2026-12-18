#include <stdio.h>
void checkNumber(int n) {
    if(n > 0) {
        printf("%d is Positive", n);
    }
    else if(n < 0) {
        printf("%d is Negative", n);
    }
    else {
        printf("Number is Zero");
    }
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);
    checkNumber(num);
    return 0;
}
