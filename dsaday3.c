#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    
    // Read array elements
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int k;
    scanf("%d", &k);

    int comparisons = 0;
    int found = -1;

    // Linear search
    for(int i = 0; i < n; i++) {
        comparisons++;   // Count comparison
        
        if(arr[i] == k) {
            found = i;
            break;       // Stop when found
        }
    }

    if(found != -1) {
        printf("Found at index %d\n", found);
    } else {
        printf("Not Found\n");
    }

    printf("Comparisons = %d\n", comparisons);

    return 0;
}
