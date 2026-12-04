#include <stdio.h>
int main()
{
   int r, c, sum = 0;
   printf("Enter row and column: ");
   scanf("%d %d", &r, &c);
   int m[r][c];
   for(int i=0; i<r; i++){
    for(int j=0; j<c; j++){
        printf("Enter matrix[%d][%d]: ", i, j);
        scanf("%d", &m[i][j]);
    }
   }
   for(int i=0; i<r; i++){
    sum += m[i][i];

   }
   printf("Sum of diagonal elements is %d", sum);

}
