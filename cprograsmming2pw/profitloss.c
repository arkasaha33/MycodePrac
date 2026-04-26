#include<stdio.h>
int main(){
    int cp , sp;
    printf("Enter The cp :");
    scanf("%d" , &cp);
     printf("Enter The sp :");
    scanf("%d" , &sp);
    if(cp>sp){
        printf("you have made a loss of RS %d", cp-sp);
     }
     if(cp=sp){
        printf("No profit, No loss");
     }
     else{
        printf("you have made a profit of RS %d", sp-cp );
     }
     return 0;
    }