#include <stdio.h>

int main() {
  
    int n, i, j;
    
    // Read the size of the square matrix
    if (scanf("%d", &n)!= 1) return 0;
    
    int matrix[n][n];
    
    // Read the matrix elements row by row
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // Compute and print the transpose (swap row and column indexing)
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", matrix[j][i]);
            
            // Print a space between numbers, but no trailing space at the end of the row

        }
        printf("\n"); // Move to the next row
    }
    
 
    
    
    
	return 0;
}
