#include <stdio.h>

void rotate(int matrix[][20], int n) {
	int i,j;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    for (i = 0; i < n; i++) {
        int left = 0, right = n - 1;
        while (left < right) {
            int temp = matrix[i][left];
            matrix[i][left] = matrix[i][right];
            matrix[i][right] = temp;
            left++;
            right--;
        }
    }
}

int main() {
    int matrix1[3][20] = {{1,2,3},{4,5,6},{7,8,9}};
    int n1 = 3;
    int i,j;

    rotate(matrix1, n1);

    for (i = 0; i < n1; i++) {
        for (j = 0; j < n1; j++)
            printf("%d ", matrix1[i][j]);
        printf("\n");
    }
    
}

