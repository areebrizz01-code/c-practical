// write a propgram to find weather the given year is leap year

#include<stdio.h>
int main(){
 int year;
printf("the year is :");
scanf("%d",&year);
if(year%400==0 || (year%4==0&&year%100!=0)){
   printf("%d is a leap year",year);
}
else{
   printf("%d is not aleap year",year);
}
   return 0;

}