#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a :");
    scanf("%d" , &a );
     printf("Enter b :");
    scanf("%d" , &b );
     printf("Enter c :");
    scanf("%d" , &c );
    if(a>b && a>c){
        printf("the greatest among three numbers is %d" ,a);
    }
    if(b>a && b>c){
        printf("the greatest among three numbers ios %d" ,b);
    }
        else{
        printf("the greatest among three numbers is %d" ,c);
    }
    return 0;

}