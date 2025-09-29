#include<stdio.h>
int main(){
    int a, b, c;
    printf("first number: ");
    scanf("%d", &a);
    printf("second number: ");
    scanf("%d", &b);
    printf("third number: ");
    scanf("%d", &c);
    if(a>b,c){
        printf("a is the largest number");
    }
    else if(b>a,c){
        printf("b is the largest number");
    }
    else if(c>a,b){
        printf("c is the largest number");
    }
    return 0;
}