#include<stdio.h>
int main(){
int a[3][3];
int b[3][3];
int c[3][3];
int i,j;
printf("Enter 9 elements of matrix A:\n");
for ( int i = 0; i< 3 ; i++ ){
    for ( int j =0 ; j< 3 ; j++)
        scanf("%d", &a[i][j]);
}

printf("Enter 9 elements of matrix B:\n");
for ( int i = 0; i< 3 ; i++ ){
    for ( int j = 0 ; j< 3 ; j++)
        scanf("%d", &b[i][j]);
}
for ( int i = 0; i< 3 ; i++ ){
    for ( int j =0 ; j< 3 ; j++)
        c[i][j] = a[i][j] + b[i][j];   }

        for ( int i = 0; i < 3 ; i++ ){
        for( int j = 0 ; j < 3 ; j++){
            printf(" %d" , c[i][j] );
        }
    }

    return 0;
}