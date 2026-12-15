//print numbers 1 to 50 which is not divisible by 3 
#include <stdio.h>
int main(){
    int num;
    printf("Enter Number :");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        if(i%3!=0){
            printf("%d\n",i);
        }
    }
    return 0;
}