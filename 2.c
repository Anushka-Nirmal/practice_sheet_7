/*write a c program to print the pattern like
1 2 3 
4 5 6 
7 8 9
this take input from user for the rows*/
#include <stdio.h>

void main() {

    int rows;
    printf("Enter the number of rows:");
    scanf("%d", &rows);

    int k=1;

    for(int i=0; i<rows; i++) {
        for(int j=0; j<rows; j++) {
            printf("%d ", k++);
        }
        printf("\n");
    }
}