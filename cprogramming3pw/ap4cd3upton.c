#include<stdio.h>
int main(){
    int n;
    printf("enter n :");
    scanf("%d" , &n);
    for(int i=4;i<=n*3+4;i=i+3){
        printf("%d\n" , i);
    }
    return 0;
}