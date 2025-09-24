/* 문제 : 키보드로부터 다음 레코드를 한 줄 입력받아 필드를 구분하여
구조체 배열에 저장한 후 출력하는 프로그램
레코드 형식 : 이름 | 학번 | 학과 | 학년(정수)
입력 종료 조건: 'exit' 입력
*/

#include <stdio.h>
#include <string.h>

typedef struct student {
    char name[24];
    char id[16];
    char major[32];
    int year;
} Student;

void input();

int main(){

    input();

    return 0;
}

void input(){

    char input[128] = { 0 };
    Student p;

    scanf("%s", input);
    
    char *token = strtok(input, "|");
    strcpy(p.name, token);

    token = strtok(input, "|");
    strcpy(p.id, token);

    token = strtok(input, "|");
    strcpy(p.major, token);

    token = strtok(input, 0);
    strcpy(p.year, (int*)token);

    printf("%s ", p.name);
    printf("%s ", p.id);
}














// 폴더 만들어서 프로젝트 저장, 프로젝트 이름 C Programming II, 솔루션 이름 ch07 .. , 소스파일 이름 ch07-01 ..
// 파일 만들면 학번, 이름, 프로그램 명, 날짜 주석달기 먼저 ㄱㄱ