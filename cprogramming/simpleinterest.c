#include<stdio.h>
int main(){
    printf("principal : ");
    float principal;
    scanf("%f" ,&principal);
    printf("rate : ");
    float rate;
    scanf("%f" ,&rate);
    printf("time : ");
    float time;
    scanf("%f" ,&time);
    float si;
    si = (principal*rate*time)/100;
    printf("the interest is %f" , si );
    return 0;

}
//in case of scanf we should use & after the comma .

