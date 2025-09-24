#include <stdio.h>

int divisors(int Z);

int main(){

    int a, b, c;

    printf("1번 약수를 입력하세요: ");
    scanf("%d", &a);
    divisors(a);

    printf("1번 약수를 입력하세요: ");
    scanf("%d", &b);
    divisors(b);

    printf("1번 약수를 입력하세요: ");
    scanf("%d", &c);
    divisors(c);

    return 0;
}

int divisors(int Z){

    printf("%d의 약수: ", Z);
    for(int i = 1; i <= Z; i++){
        while (1)
        {
            int j;
            if(Z % i == 0){
                j = Z / i;
                printf("%d ", j);
            }
            else{
                break;
            }
        }
        
    }

    return 0;
}