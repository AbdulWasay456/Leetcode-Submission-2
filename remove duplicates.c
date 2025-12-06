#include <stdio.h>

int uniqueCount(int arr[], int n) {
    int pos = 0;

    for (int i = 0; i < n; i++) {
        int found = 0;

        for (int j = 0; j < pos; j++) {
            if (arr[j] == arr[i]) {
                found = 1;
                break;
            }
        }

        if (!found) {
            arr[pos] = arr[i];
            pos++;
        }
    }

    return pos;
}

int main() {
    int arr[] = {0,4,5,4,1,2,9,3,5,1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int newSize = uniqueCount(arr, n);

    for (int i = 0; i < newSize; i++)
        printf("%d ", arr[i]);

    return 0;
}

