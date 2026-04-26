#include<stdio.h>
int main(){
    int n;
    printf("enter the value of table n :");
    scanf("%d" ,&n);
    for(int i=n;i<=(n*10);i=i+n){
        printf("%d\n" , i);
    }
    return 0;
}