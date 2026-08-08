/*if rows = 4 
D C B A
D C B A
D C B A
D C B A*/
#include <stdio.h>

void main() {

    int rows; 
    printf("Enter number of rows:");
    scanf("%d", &rows);

    for(int i=0; i< rows; i++) {
        for(int j=rows-1; j>=0; j--) {
            printf("%c ", 'A'+j);
        }
        printf("\n");
    }
}