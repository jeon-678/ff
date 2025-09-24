#include <stdio.h>
#define ARR_SIZE 10

void train();

int main(){

    train();

    return 0;
}

void train(){

    char arr[ARR_SIZE];
    int num, sum = 0;

    printf("현재 좌석: ");

    for(int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++){
        arr[i] = 'O';
        printf("%c ", arr[i]);
    }

    while(arr[ARR_SIZE - 1] == 'X'){
        printf("예매할 좌석 수? ");
        scanf("%d\n", &num);

        sum += num;

        if(sum <= ARR_SIZE){
            for(int i = 0; i < num; i++){
                printf("%d ", i + 1);
            }
            printf("번 좌석을 예매했습니다.\n");
    
            
            for(int j = 0; j < num; j++){
                arr[j] = 'X';
            }
            
        }
        else{
            printf("예매 불가능한 숫자입니다.");
        }

    }

}