#include<stdio.h>
void main(){
     int a,r,re=0;
     printf("enter a number:");
     scanf("%d",&a);
     while(a!=0){
        r=a%10;
        re = re*10 + r;
        a=a/10;
     }
     printf("the reverse is: %d",re);
}