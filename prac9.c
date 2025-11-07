
#include<stdio.h>
int main(){

int phy,math,che,eng,bio;
printf("phy marks :");
scanf("%d",&phy);
printf("math marks :");
scanf("%d",&math);
printf("che marks");
scanf("%d",&che);
printf("eng marks :");
scanf("%d",&eng);
printf("bio marks :");
scanf("%d",&bio);
float p =(phy+math+che+eng+bio)*100/500;
//printf("%.2f",p);
 
if(p>=0 && p<60 ){
    printf("%f is the  percentage of D grade",p);
}
else if(p>=60 && p<80){
    printf("%f is the percentage of C grade",p);
}
 else if(p>=80 && p<90){
    printf("%f is the percentage of B grade",p);
 }
 else{
    printf("%f is the percenatge of A grade",p); 
 }


    return 0;
}