/*
작성일: 28.07.2025
작성자: 전기준
문제: 크기가 3인 double형 배열의 모든 원소의 주소를 출력하는 프로그램을 작성하시오. 단, 주소 구하기 연산자를 사용하지 마시오
*/
#include <stdio.h>
#define SIZE 3

int main(){

    double arr[SIZE];
    double *p = arr;

    for(int i = 0; i < SIZE; i++){
        printf("arr[%d]의 주소: %08x\n", i, *p + (sizeof(arr[0]) * i));
    }

    return 0;
}