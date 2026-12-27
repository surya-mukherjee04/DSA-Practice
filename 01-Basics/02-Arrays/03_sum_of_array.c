#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size\n");
        return 1;
    }

    int arr[n];

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input\n");
            return 1;
        }

        sum += arr[i];
    }

    printf("Sum of array elements = %lld\n", sum);

    return 0;
}
