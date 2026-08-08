/*if rows = 4
1 1 1 1
2 2 2 2 
3 3 3 3
4 4 4 4
*/
#include <stdio.h>

void main() {

    int rows;
    printf("Enter the number of rows:");
    scanf("%d", &rows);

    for(int i=0; i< rows; i++) {
        for(int j=0; j< rows; j++) {
            printf("%d ", i+1);
        }
        printf("\n");
    }
}