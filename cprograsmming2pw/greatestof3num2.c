#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a :");
    scanf("%d" , &a );
     printf("Enter b :");
    scanf("%d" , &b );
     printf("Enter c :");
    scanf("%d" , &c );
    if(a>b){ //bis out of race
        if(a>c)
             printf("%d is greatest " , a );
        else //c>a
        printf("%d is greatest " , c );
    }
    else   { //b>a , a ab sabse bada nahi hai
        if(b>c)
        printf("%d is greatest" ,b);
        else// c>b
        printf("%d is greatest" ,c);
    }

    return 0;

}