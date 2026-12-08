#include <stdio.h>
int main() {
    int arr[] = {3, 4, -1, 1};
    int n = 4;
    for(int i = 0; i < n; i++) {

        while(arr[i] > 0 &&
              arr[i] <= n &&
              arr[arr[i] - 1] != arr[i]) {

            int temp = arr[i];

            arr[i] = arr[temp - 1];

            arr[temp - 1] = temp;
        }
    }
    for(int i = 0; i < n; i++) {

        if(arr[i] != i + 1) {
            printf("Smallest missing positive integer: %d", i + 1);
            return 0;
        }
    }

    printf("Smallest missing positive integer: %d", n + 1);
    return 0;
}
