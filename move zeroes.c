#include <stdio.h>

void moveZeros(int a[], int n) {
    int i = 0;

    for (int j = 0; j < n; j++) {
        if (a[j] != 0) {
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
        }
    }
}

int main() {
    int nums[] = {0, 1, 0, 3, 12};
    int len = sizeof(nums) / sizeof(nums[0]);

    moveZeros(nums, len);

    printf("After rearranging: ");
    for (int k = 0; k < len; k++) {
        printf("%d | ", nums[k]);
    }

    printf("\nDone.\n");

    return 0;
}

