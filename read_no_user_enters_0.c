//read the numbers untill user enters zero and print their sum 
#include <stdio.h>
int main(){
    int n = 1 , sum = 0;
    while(n != 0){
       printf("Enter number :");
       scanf("%d",&n);
       sum = sum + n;
    }
    printf("You Had entered 0 !");
    printf("Sum is : %d ",sum);
    return 0;
}