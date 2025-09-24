/*
15. 7장의 선택 정렬 코드를 이용해서 정수형 배열을 정렬하는 sort_array 함수를 정의하시오. 
크기가 10인 int 배열에 0~99사이의 임의의 정수를 채운 다음 sort_array 함수로 정렬한 결과를 출력하는 프로그램을 작성하시오.

실행결과
정렬 전 : 90 6 96 40 62 48 26 89 48 25
정렬 후 : 6 25 26 40 48 48 62 89 90 96
*/
#include <stdio.h>
#define SIZE 10

void sort_array(int *p);
int main(){

    int arr[SIZE] = { 90, 6, 96, 40, 62, 48, 26, 89, 48, 25 };

    printf("정렬 전 : ");
    for(int i = 0; i < SIZE; i++){
        printf("%d ", arr[i]);
    }
    sort_array(arr);
    printf("\n정렬 후 : ");
    for(int i = 0; i < SIZE; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

void sort_array(int *p){
    int clean[SIZE] = { 0 };

    for(int i = 0; i < SIZE; i++){
        
    }
}