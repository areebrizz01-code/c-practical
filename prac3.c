
// //writa a program to swap the values of two variable with and without using third variable
#include<stdio.h>
int main(){
 int a,b;
 printf("enter first number a :");
 scanf("%d",&a);
 printf("enter second number b :");
 scanf("%d",&b);

   //  a= a+b;
  //  b=a-b;
 //  a=a-b;

 //printf("new value of a is %d \n new value of b is %d",a,b);

      // this program is for swaping values with rhird variable 
int temp;
temp =a;
a= b;
b=temp;

printf("new value of a is %d \n new value of b is %d",a,b);
 
return 0;
}