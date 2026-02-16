#include <stdio.h>

int main() {
    int n;
    
    // Read number of elements
    scanf("%d", &n);
    
    int arr[100];  // Assuming maximum size is 100
    
    // Read array elements
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    int pos, x;
    
    // Read position (1-based)
    scanf("%d", &pos);
    
    // Read element to insert
    scanf("%d", &x);
    
    // Shift elements to the right
    for(int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    
    // Insert new element
    arr[pos - 1] = x;
    
    // Print updated array
    for(int i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
