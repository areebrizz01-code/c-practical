#include<stdio.h>
int main(){
int n;
printf("enter the number of terms : ");
scanf("%d",&n);

int a=0;
int b=1;
int c;
printf("fibonacci series is : ");
for(int i=1;i<=n;i++){
    printf("%d ",a);
    c=a+b;
    a=b;
    b=c;
 
}
    return 0;

}