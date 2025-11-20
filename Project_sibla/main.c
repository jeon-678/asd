#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include "account.h"
#include "draw.h"
#include "user.h"

void UserMenu() {

	system("cls");

	int select_menu;

	printf("1. 계좌 생성\n2. 계좌 목록 보기\n3. 잔액 확인\n4. 입금\n5. 출금\n6. 거래내역 보기\n7. 로그아웃");
	gotoxy(0, 15);
	scanf("%d", &select_menu);

	switch (select_menu) {
	case 1:
		make_account();
		break;
	case 2:
		break;
	default:
		break;
	}

}

int main() {

	int select, judge, ch;
main:
	system("cls");
	draw_box(2, 2, 90, 25);  // 박스 그리기

	gotoxy(3, 3);
	printf("1. 로그인");
	gotoxy(3, 4);
	printf("2. 회원 가입");
	gotoxy(3, 5);
	printf("3. 종료");

	gotoxy(3, 24);
	scanf("%d", &select);

	switch (select) {
	case 1:
		comp:
		judge = login();
		if (judge == LOGIN_FAIL) {
			printf("아이디 또는 비밀번호가 틀렸습니다. Enter를 누르면 메인 화면으로 돌아갑니다.\n");
			ch = getchar();
			if (ch == "\n") {
				goto main; // 여기 해결이 안됨
			}
		}
		else if (judge == LOGIN_SUCCESS) {
			UserMenu();
		}
		else if (judge == ERR) {
			printf("파일을 열 수 없어 프로그램을 강제 종료합니다.\n");
			return 1;
		}
		break;
	case 2:
		judge = sign_up();
		if (judge == ERR) {
			printf("파일을 열 수 없어 프로그램을 강제 종료합니다.\n");
			return 1;
		}
		else if (judge == COMPLETE) {
			printf("회원가입에 성공했습니다. Enter를 누르면 로그인 화면으로 이동합니다.\n");
			ch = getchar();
			if (ch == "\n") {
				goto comp;
			}
		}
		break;
	default:
		break;
	}

	return 0;
}