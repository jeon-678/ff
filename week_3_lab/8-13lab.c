// 예제 8-13의 데이터 타입들을 int 에서 double로 변형해서 코딩하고 테스트하기
// void * swap(double * a, double * b)
// 단 포인터가 NULL인지 테스트할 것
// 반환값 a 또는 b 포인터가 NULL이면 NULL, 아니면 a 반환

#include <stdio.h>

void swap(int *x, int *y);


int main(){

    int a = 3, b = 7;

    printf("a = %d, b = %d", a, b);
    swap(&a, &b);
    printf("a = %d, b = %d", a, b);
    return 0;
}

void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}