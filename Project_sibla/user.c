#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include "user.h"

char login_phone[50];

int login() { // 로그인 할 때 비밀번호 은닉 시키는 코드 새로 만들어야댐

    FILE* fp;
    errno_t err; // 여기 코드 다시 확인하기

    char file_id[50], file_pw[50], name[50], phone[50];
    char input_id[50], input_pw[50];

    system("cls");
    draw_box(2, 2, 90, 25);  // 박스 그리기

    gotoxy(30, 6);
    printf("L O G I N");

    gotoxy(15, 10);
    printf("ID       :");

    gotoxy(15, 12);
    printf("Password :");

    
    fopen_s(&fp ,"Users.txt", "r");
    if (fp == NULL) {
        return ERR;
    }

    gotoxy(26, 10);
    scanf_s("%49s", input_id, (unsigned)_countof(input_id));
    gotoxy(26, 12);
    scanf_s("%49s", input_pw, (unsigned)_countof(input_pw));

    while (fscanf_s(fp, "%49s %49s %49s %49s",
        file_id, (unsigned)_countof(file_id),
        file_pw, (unsigned)_countof(file_pw),
        name, (unsigned)_countof(name),
        phone, (unsigned)_countof(phone)) == 4)
    {
        if (strcmp(file_id, input_id) == 0 && strcmp(file_pw, input_pw) == 0) {
            strcpy(login_phone, phone);
            return LOGIN_SUCCESS; // 로그인 성공!
        }
        else {
            return LOGIN_FAIL; // 로그인 실패! 아이디 또는 패스워드를 다시 확인하기
        }
    }

    fclose(fp);

    return BACK; // 뒤로가기 구현해야댐 ㅠ
}

int sign_up() {
    system("cls");
    draw_box(2, 2, 90, 25);

    char ini[50], id[50], pw[50], phone[20];

    FILE* fp;
    fopen_s(&fp,"Users.txt", "a+");
    if (fp == NULL) {
        return ERR;
    }

    gotoxy(40, 4);
    printf("회 원 가 입");
    gotoxy(4, 7);
    printf("ID       :");
    gotoxy(4, 9);
    printf("PassWord :");
    gotoxy(4, 11);
    printf("Initials :");
    gotoxy(4, 13);
    printf("Phone    :");

    gotoxy(14, 7);
    scanf("%s", id);
    gotoxy(14, 9);
    scanf("%s", pw);
    gotoxy(14, 11);
    scanf("%s", ini);
    gotoxy(14, 13);
    scanf("%s", phone);

    // 여기에 회원가입 시 중복되는 아이디 체크하는 코드 필요함

    fprintf(fp, "%s %s %s %s\n", id, pw, ini, phone);

    fclose(fp);

    return COMPLETE;
}