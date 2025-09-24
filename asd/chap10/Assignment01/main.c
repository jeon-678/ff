/*
1. 인터넷 사이트에 로그인할 때 사용되는 아이디와 패스워드를 관리하기 위한 LOGIN 구조체를 정의하시오.
아이디와 패스워드는 각각 최대 20글자까지 입력할 수 있다.
LOGIN 구조체 변수를 선언한 다음 아이디와 패스워드를 입력받아 저장하고 출력하는 프로그램을 작성하시오.
패스워드를 출력할 때는 패스워드의 내용은 보이지 않도록 패스워드 글자 수만큼 *을 대신 출력하시오.

실행 결과
ID? [ Guest ]
Password? [ Idontknow ]
ID: GUEST
PW: *********
*/

#include <stdio.h>

void LOGIN();

struct LOGIN{
    char ID[20];
    char PW[20];
};

int main(){

    LOGIN();

    return 0;
}

void LOGIN(){

    struct LOGIN J;

    printf("ID? ");
    scanf("%s", J.ID);

    printf("PW? ");
    scanf("%s", J.PW);

    printf("ID: %s\n", J.ID);
    printf("PW: %lu",  );
}