// example1 : Take two integers a and b : a>b , and find the remainder when a is divided by b. 
#include<stdio.h>
int main(){
    int a ,b ,c ;
    printf("enter value of a :");
    scanf("%d" , &a );
    printf("enter the value of b: ");
    scanf("%d" ,&b );
    printf("The remainder is :%d" , (int)a%(int)b);
    return 0;

}