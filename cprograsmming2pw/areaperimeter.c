#include<stdio.h>
int main(){
    int l , b , area , perimeter;
    printf("Enter the length:");
    scanf("%d" , &l);
     printf("Enter the breadth:");
    scanf("%d" , &b);
    area=l*b;
    perimeter=2*(l+b);
    if(area>perimeter){
        printf("The Area is greater than Perimeter");

    }
    else{
        printf("The Perimeter is greater than the Area");

    }
return 0;
}