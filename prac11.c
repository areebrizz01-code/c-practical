#include<stdio.h>
int main(){

    int n;
    printf("n:");
    scanf("%d",&n);
     int sum =0;

     for(int i=1;i<=n;i++){
        sum+=i;// it means sum = sum +i
     }
     printf("%d is the sum of first %d  natural numbers",sum,n);
    return 0;
}