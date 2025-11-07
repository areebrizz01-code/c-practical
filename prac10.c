#include<stdio.h>
int main (){
     int a,b;
     printf("a :");
     scanf("%d",&a);
    printf("b :");
    scanf("%d",&b);
     char ope;
     printf("ope :");
     scanf(" %c",&ope);
     int sum ,difference,multiply,divide,modulus;
     switch(ope){
case '+':   sum =a+b;
printf("%d is the sum of two number%d and %d", sum,a,b);
break;
   
case '-' :    difference=a-b;
printf("%d is the difference of two number %d ands%d", difference ,a,b);
break;

case '*' :   multiply =a*b;
printf("%d is the product two number %d and %d",multiply,a,b);
break;
 
case '/' :   divide =a/b;
 printf("%d is the division of two number %d  by %d",divide,a,b);
 break;
 
 case '%':  modulus = a%b;
 printf("%d is the remainder of %d by %d",modulus,a,b);
 break;
 default: printf("invalid operator");
 break;
    }
    return 0;
}
