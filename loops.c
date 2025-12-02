// #include <stdio.h>

// int main(){
//   int i,j;
//   for(i=5;i>=1;i--)
// {
//     for (j=i;j>=1;j--){
//     printf("%d",j);
//   }
//   printf("\n");
// }

// return 0;}

// ques 2 wap to find the gdc of two number

#include<stdio.h>
int main(){
int r,n1,n2;
  printf("enter the first number:");
    scanf("%d",&n1);
   printf("enter the second number:");
   scanf("%d",&n2);
   while(n2!=0){
     r=n1%n2;
     n1=n2;
     n2=r;
}
     printf("the gdc of the given numbers are; %d",n1);
     return 0;}
