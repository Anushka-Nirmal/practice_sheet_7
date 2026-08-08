/*if rows = 4
a1 b1 c1 d1
a1 b1 c1 d1
a1 b1 c1 d1
a1 b1 c1 d1*/
#include <stdio.h>

void main() {

    int rows; 
    printf("Enter number of rows:");
    scanf("%d", &rows);

    for(int i=0; i< rows; i++) {
        for(int j=0; j< rows; j++) {
            printf("%c", 'a'+j);
            printf("1 ");
        }
        printf("\n");
    }
}