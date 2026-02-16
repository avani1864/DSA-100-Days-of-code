#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // If array is empty
    if(n == 0) {
        return 0;
    }

    int i = 0;  // Pointer for unique elements

    for(int j = 1; j < n; j++) {
        if(arr[j] != arr[i]) {
            i++;
            arr[i] = arr[j];
        }
    }

    // Print unique elements (from 0 to i)
    for(int k = 0; k <= i; k++) {
        printf("%d ", arr[k]);
    }

    return 0;
}
