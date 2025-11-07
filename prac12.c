
#include<stdio.h>
int main (){
    int n;
    printf("n :");
    scanf("%d",&n);

    int fact=1;
    for(int i=1;i<=n;i++){
       fact*=i;// it means fact=fact*i
    }
    printf("%d is the  value %d!",fact,n);

    return 0;

}