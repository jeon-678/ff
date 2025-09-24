#include <stdio.h>

int prime_number(int a);


int main(){

    int N;

    printf("1~N 사이의 소수를 구합니다. N은? ");
    scanf("%d", &N);

    int prime = prime_number(N);

    return 0;
}

int prime_number(int a){

    int i, b;
    for(i=2; i< a; i++){
        if (a % i == 0)
        return 0;
    }


    return 1;
}