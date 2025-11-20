#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "account.h"

extern char login_phone[50];

void make_account() {

	FILE* fp;
	fopen_s(&fp, "accounts.txt", "a+");

	srand(time(NULL));

	int new_account = rand() % 100000;


	fclose(fp);
}