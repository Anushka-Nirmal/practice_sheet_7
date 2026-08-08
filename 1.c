/*Write a program in C to print the given pattern. Take input form user for the count of rows*/
#include <stdio.h>

void main() {

    int side;
    printf("Enter size of the sqaure:");
    scanf("%d", &side);

    for(int i=0; i<side; i++) {

        for(int j=0; j<side; j++) {

            printf("1 ");
        }
        printf("\n");
    }
}