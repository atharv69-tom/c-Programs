#include<stdio.h>
int main(){
    int a, b, c, percent;
    printf("marks in sub 1 out of 100: ");
    scanf("%d", &a);
    printf("marks in sub 2 out of 100: ");
    scanf("%d", &b);
    printf("marks in sub 3 out of 100: ");
    scanf("%d", &c);
    percent= (a+b+c)/300*100;
    if(percent>90){
        printf("a grade");
    }
    else if(80<percent<=89){
        printf("b garde");
    }
    else if(70<percent<=79){
        printf("c grade");
    }
    else if(60<percent<=69){
        printf("d grade");
    }
    return 0;
}