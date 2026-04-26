#include<stdio.h>
int main(){
    int n;
     printf("Enter The number:");
    scanf("%d" , &n);
    if (n<0){ //if n is negetive then multiply by -1
       n=n*(-1); 
       printf("The absolute Value is : %d " , n);
    }
   
    return 0;

}