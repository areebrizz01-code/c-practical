// write a program to find the greatest  of three numbers

#include<stdio.h>
int main(){
 int a,b,c;
 printf("a :");
 scanf("%d",&a);
 printf("b :");
 scanf("%d",&b);
 printf("c :");
 scanf("%d",&c);
 if(a>=b && a>=c){
     printf("%d is graetest ",a);
 }
 else if(b>=a && b>=c){
    printf("%d is greatest",b);
 }
  else{
    printf("%d is greatest" , c);
  }
    return 0;
}
