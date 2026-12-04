#include <stdio.h>

int main()
{
    int row, column;
    printf("Enter row and column: ");
    scanf("%d %d", &row, &column);
    int matrix[row][column], transpose[column][row];
    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++){
            printf("Enter matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("Transpose of matrix is:\n");
    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++){
            transpose[i][j] = matrix[j][i];
            printf("transpose[%d][%d]: %d\n", i, j, transpose[i][j]);
        }
    }
    
    
}
