
#include<stdio.h>
int main(){

    int N;
    printf("N :");
    scanf("%d",&N);

int Esum=0;
int Osum=0;
for(int i=1;i<=N;i++){
    if(i%2==0){
        Esum+=i;
    }
    else{
        Osum+=i;
    }

}
printf("%d is the sum of even number of first %d number\n",Esum,N);
printf("%d is thge sum of odd number of first %d numbers",Osum,N);

    return 0;

}