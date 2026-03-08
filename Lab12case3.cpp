#include <stdio.h>

int factorial(int);
int fibonacci(int);

int main(){

    int a = 5;
    int b = 7;

    printf("%d\n", factorial(a));
    printf("%d\n", fibonacci(b));

    return 0;
}

int factorial(int n){

    if(n <= 1){
        return 1;
    }

    return n * factorial(n-1);
}

int fibonacci(int n){

    if(n < 2){
        return n;
    }

    return fibonacci(n-1) + fibonacci(n-2);
}
