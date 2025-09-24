#include <stdio.h>

int result;

int main(){

    int a, x = 0, y = 0;

    printf("수를 입력: ");

    for(;;){
        scanf("%d ", &a);
        if(a == 0){
            break;
        }
        x = is_even(a);
        y = is_odd(a);
    }

    printf("짝수 %d개, 홀수 %d개입니다.", x, y);

    return 0;
}

int is_even(int n){

    if(n % 2 == 0){
        result += 1;
    }

    return result;
}

int is_odd(int n){

    if(n % 2 == 1){
        result += 1;
    }

    return result;
}