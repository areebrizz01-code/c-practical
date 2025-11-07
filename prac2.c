//write a C program to find the sum of three number and  taking values of number from user

#include<stdio.h>
int main(){
 int a,b,c;
 printf("enter a:");
 scanf("%d",&a);
 printf("enter b:");
 scanf("%d",&b);
 printf("enter c:");
 scanf("%d",&c);
int  sum = (a+b+c);int  average=(sum)/3;
printf("the sum is %d \n the average is %d",sum,average);

      return 0;
}