#include <stdio.h>
#include <math.h>

void is_prime(int n);

int main(){

    int N;
    printf("1~N사이의 소수를 구합니다. N은? ");
    scanf("%d", &N);

    is_prime(N);

    return 0;
}

void is_prime(int N){

    int i, j, k, l;
    int a[1000] = {0}, b[1000] = {0};

    for(i = 1; i <= N; i += 2){
        for(j = 1; j <= sqrt(i); j++){
            if(i % j == 0){
                a[i] = i;
                break;
            }
        }
    }

    for(k = 1; k < N; k++){
        for(l = 1; l < N; l++){
            if(b[k] != a[l]){
                b[l] = a[l];
                break;
            }
        }
    }

    for(int m = 0; m < N; m++){
        printf("%d ", b[m]);
    }
}