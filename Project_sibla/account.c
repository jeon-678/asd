#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "account.h"

extern char login_phone[50];

void make_account() {

	FILE* fp;
	fopen_s(&fp, "accounts.txt", "a+");

	srand(time(NULL));

    char new_account[15] = rand() % 1000000;
	// 계좌 번호 중복 확인 코드 필요
	printf("새로운 계좌의 고유 번호 : %d", new_account);

	fprintf(fp, "%s %s\n", login_phone, new_account);

	fclose(fp);
}