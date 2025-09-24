#include <stdio.h>
#define ARR_SIZE 10

void train();

int main(){

    train();

    return 0;
}

void train(){

    char arr[ARR_SIZE];

    int sum, num = 0;

    printf("현재 좌석: ");
    for(int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++){
        arr[i] = 'O';
        printf("%c ", arr[i]);
    }

    for(int i = 0; i < ARR_SIZE; i += num){
        printf("예매할 좌석 수? ");
        scanf("%d", &num);

    }
}