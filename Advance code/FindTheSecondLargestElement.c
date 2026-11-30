#include <stdio.h>
#include <limits.h>
int main() {
    int a[] = {10, 25, 5, 40, 30};
    int n = 5;
    int first = INT_MIN;
    int second = INT_MIN;

    for(int i = 0; i < n; i++) {
        if(a[i] > first) {
            second = first;
            first = a[i];
        }
        else if(a[i] > second && a[i] != first) {
            second = a[i];
        }
    }

    if(second == INT_MIN)
        printf("No second largest element");
    else
        printf("Second largest = %d", second);

    return 0;
}
