#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of matrix: ");
    scanf("%d", &n);

    int matrix[n][n],i,j,k;
    
    for ( i = 0; i < n; i++)
        for ( j = 0; j < n; j++){
        	printf("Enter the number of row: %d, column: %d: ", i+1,j+1);	
            scanf("%d", &matrix[i][j]);
	}
	
    for ( i = 0; i < n; i++){
        for ( j = i + 1; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
	}
	
    for ( i = 0; i < n; i++)
        for ( j = 0, k = n - 1; j < k; j++, k--) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][k];
            matrix[i][k] = temp;
        }

    for ( i = 0; i < n; i++) {
        for ( j = 0; j < n; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}

