#include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 7, 5};
    int n = 5;
    int target = 12;

    int start = 0;
    int sum = 0;
    int found = 0;

    for(int end = 0; end < n; end++) {

        sum += arr[end];

        while(sum > target && start <= end) {
            sum -= arr[start];
            start++;
        }

        if(sum == target) {
            printf("Subarray found: ");

            for(int i = start; i <= end; i++) {
                printf("%d ", arr[i]);
            }

            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Subarray not found");
    }

    return 0;
}
