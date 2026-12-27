#include <stdio.h>

int main(void) {
    int n, even = 0, odd = 0;

    printf("Enter array size: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size\n");
        return 1;
    }

    int arr[n];

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("Even elements = %d\n", even);
    printf("Odd elements = %d\n", odd);

    return 0;
}
