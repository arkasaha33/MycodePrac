#include<stdio.h>
int main(){
    int n;
    printf("Enter The YEAR :");
    scanf("%d" , &n);
    if(n%4==0){
        printf("it's a leap year");
    }
    else{
        printf("it's not a leap year");
    }
    return 0;
}