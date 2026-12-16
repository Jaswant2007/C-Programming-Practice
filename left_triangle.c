#include <stdio.h>
int main(){
    int n , i , j;
    printf("Enter Number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(int space = 1; space<=n;space++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
            printf("\n");
    }
}