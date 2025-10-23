//Write a ‘C’ program to perform a conditional Operator to find the biggest among three numbers.
#include<stdio.h>
int main(){
    int a, b, c;
    a = printf("Enter first number: ");
    scanf("%d", &a);
    b = printf("Enter second number: ");
    scanf("%d", &b);
    c = printf("Enter third number: ");
    scanf("%d", &c);

    if((a > b)&&(a > c)){
        printf("a = %d is a biggest number", a);
    }
    else if(b > c){
        printf("b = %d is a biggest number", b);
    }
    else{
        printf("c = %d is a biggest number", c);
    }

    return 0;

}