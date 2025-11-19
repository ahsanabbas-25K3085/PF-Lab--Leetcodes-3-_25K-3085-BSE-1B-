#include <stdio.h>

#define MAX 20 

int main() 
{
    int n ,i,j;
    int matrix[MAX][MAX];

    printf("Enter the size of the matrix (n x n): ");
    scanf("%d", &n);

    printf("Enter the matrix elements:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &matrix[i][j]);

    printf("\nOriginal Matrix:\n");
    for (i = 0; i < n; i++)
	 {
        for (j = 0; j < n; j++)
            printf("%4d", matrix[i][j]);
        printf("\n");
    }

    for (i = 0; i < n; i++)
	 {
        for (j = i + 1; j < n; j++) 
		{
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    for (i = 0; i < n; i++)
	 {
        int start = 0, end = n - 1;
        while (start < end)
		 {
            int temp = matrix[i][start];
            matrix[i][start] = matrix[i][end];
            matrix[i][end] = temp;
            start++;
            end--;
        }
    }

    printf("\nRotated Matrix (90 degrees clockwise):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%4d", matrix[i][j]);
        printf("\n");
    }

    return 0;
}

