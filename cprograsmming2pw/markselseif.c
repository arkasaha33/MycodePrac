#include<stdio.h>
int main(){
    int n;
     printf("Enter The number:");
    scanf("%d" , &n); 
    if(n>91 && n<=100){
        printf("AA");
    }
    else if(n>81 && n<=90){
        printf("A");
    }
     else if(n>71 && n<=80){
        printf("B");
    }
     else if(n>61 && n<=70){
        printf("C");
    }
     else if(n>51 && n<=60){
        printf("D");
    }
     else if(n>41 && n<=50){
        printf("E");
    }
     else if(n<=40){
        printf("FAIL");
    }
    return 0;
}