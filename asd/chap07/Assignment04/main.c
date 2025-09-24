/*
4. 특정 값으로 초기화된 정수형 배열에 대하여 배열의 원소 중 최대값을 가진 원소와 최소값을 가진 원소를 찾아서 인덱스와 값을 함께 출력하는 프로그램을 작성하시오.
배열의 초기값은 마음대로 정하시오.

실행결과
배열: 23 45 62 12 99 83 23 50 72 37
최대값: 인덱스=4 값=99
최소값: 인덱스=3 값=12
*/

#include <stdio.h>
#define ARR_SIZE 10

struct MAX{
    int max; // 최댓값
    int max_I; // 최댓값의 인덱스
};

struct MIN
{
    int min; // 최솟값
    int min_I; // 최솟값의 인덱스
};

struct MAX a = { 0 };

struct MIN b = { 0 };


void num(){

    int arr[ARR_SIZE] = { 0 };
    int i;

    printf("배열: ");

    for(i = 0; i < (sizeof(arr) / sizeof(arr[0])); i++){
        scanf("%d", arr[i]);
    }

    for(i = 0; i < (sizeof(arr) / sizeof(arr[0])); i++){
        if(i != 0){
            if(arr[i] > arr[i-1]){
                struct MAX a = {arr[i], i};
            }
            else if(arr[i] < arr[i-1]){
                struct MIN b = {arr[i], i};
            }
        }
    }

}

int main(){

    num();

    printf("최댓값: 인덱스 = %d 값 = %d\n최솟값: 인덱스 = %d 값 = %d", a.max, a.max_I, b.min, b.min_I);

    return 0;
}

