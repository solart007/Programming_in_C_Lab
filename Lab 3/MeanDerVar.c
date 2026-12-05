#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    
    // Prompt and read the number of values
    printf("Enter the number of values: ");
    scanf("%d", &n);
    
    double arr[n];
    double sum = 0.0;
    
    // Prompt and read the array values
    printf("Enter values : ");
    for (i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
        sum += arr[i];
    }
    
    // Calculate Mean
    double mean = sum / n;
    
    // Calculate Variance
    double varianceSum = 0.0;
    for (i = 0; i < n; i++) {
        varianceSum += (arr[i] - mean) * (arr[i] - mean);
    }
    double variance = varianceSum / n;
    
    // Calculate Standard Deviation
    double deviation = sqrt(variance);
    
    // Print the results formatted to 2 decimal places
    printf("Mean = %.2lf\n", mean);
    printf("Variance = %.2lf\n", variance);
    printf("Deviation = %.2lf\n", deviation);
    
    return 0;
}

