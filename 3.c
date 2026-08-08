/*Write a program in to print a pattern. Take input from users fo rthe count of rows

if rows = 4
1 2 3 4 
1 2 3 4 
1 2 3 4 
1 2 3 4

if rows = 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
1 2 3 4 5
*/
#include <stdio.h>

void main() {

    int rows;
    printf("Enter the number of rows:");
    scanf("%d",&rows);

    for(int i=0; i<rows; i++) {
        for(int j=0; j< rows; j++) {
            printf("%d ", j+1);
        }
        printf("\n");
    }
}