#include <stdio.h>

int choose_menu(int C){

    while (1){
        if(0 <= C <= 3){
            if(C == 1){
            
            }
            else if(C == 2){

            }
            else if(C == 3){
                
            }
            else if(C == 0){

            }
        }
        else{
            continue;
        }
    }

    return 0;
}

int main(){

    int choice;

    printf("[1. 파일 열기 2. 파일 저장 3. 인쇄 0. 종료] 선택? ");
    scanf("%d", &choice);

    if(choice == 1)choose_menu(1);
    else if(choice == 2)choose_menu(2);
    else if(choice == 3)choose_menu(3);
    else if(choice == 0)choose_menu(0);


    return 0;
}
