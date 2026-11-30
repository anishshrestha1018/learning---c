#include<stdio.h>
void main(){
     int a,r,t,re=0;
     printf("enter a number:");
     scanf("%d",&a);
     t=a;
     while(a!=0){
        r=a%10;
        re = re*10 + r;
        a=a/10;
     }
     if(t==re){
        printf("it is palindrome");
     }
     else{
        printf("it is not palindrome");
     }
}