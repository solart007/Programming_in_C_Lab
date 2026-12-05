#include <stdio.h>

int main() {
    int arr[100], N, i, sum_positive = 0, sum_negative = 0;
    
    // Fix: Added a leading space to clear the buffer
    scanf(" %d", &N); 
    
    for (i = 0; i < N; i++) {
        // Fix: Added a leading space here as well
        scanf(" %d", &arr[i]);
    }
    
    for (i = 0; i < N; i++) {
        if (arr[i] >= 0) {
            sum_positive += arr[i];
        } else {
            sum_negative += arr[i];
        }
    }
    
    printf("%d\n", sum_positive);
    printf("%d\n", sum_negative);
    
    return 0;
}

