// write a pragrame to raed the radius from the keyboard  and  calculate  the area of circle

#include<stdio.h>
int main(){

     int radius;
     printf("radius :");
     scanf("%d",&radius);
      float area= (22*radius*radius)/7;
      printf("%f is the area of circle having radius %d",area , radius);

     return 0;
}