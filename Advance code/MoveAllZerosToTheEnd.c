#include <stdio.h>

int main() {
    int a[] = {0, 1, 0, 3, 12};
    int n = 5, j = 0, i, temp;

    for(i = 0; i < n; i++) {
        if(a[i] != 0) {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            j++;
        }
    }

    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
