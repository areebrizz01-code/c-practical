// write a program that find weather a give number is odd or even

 #include<stdio.h>
 int main(){
int a;
printf("a :");
scanf("%d",&a);
if(a==0){
    printf("%d is zero",a);
}
else if(a%2==0){
    printf("%d is  an even number",a);
}
  else{
    printf("%d is  a odd number",a);
  }

    return 0;

 }