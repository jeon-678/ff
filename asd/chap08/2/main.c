/*
작성일: 28.07.2025
작성자: 전기준
문제: 배열 원소를 가리키는 포인터와 포인터 연산을 이용해서 실수형 배열의 모든 원소를 출력하는 프로그램을 작성하시오. 
실수형 배열은 크기가 10이고 값은 마음대로 지정해서 사용한다.
*/

#include <stdio.h>
#define SIZE 10

int main(){

    double arr[SIZE] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    //double *p[SIZE] = arr;
    double *p[SIZE];

    for(int i = 0; i < SIZE; i++){
        *p[i] = arr[i];
        printf("배열 arr의 %d 인덱스: %.1lf, 주소: %p", i, arr[i], p[i]);
    }

    return 0;
}