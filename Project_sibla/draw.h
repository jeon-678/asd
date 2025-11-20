#ifndef DRAW_H
#define DRAW_H

#include <stdio.h>
#include <Windows.h>

void gotoxy(int x, int y) {
    COORD pos = { x, y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void draw_box(int x, int y, int width, int height) {
    int i;
    gotoxy(x, y);
    printf("¦£");
    for (i = 0; i < width - 2; i++) printf("¦¡");
    printf("¦¤");

    for (i = 1; i < height - 1; i++) {
        gotoxy(x, y + i);
        printf("¦¢");
        gotoxy(x + width - 1, y + i);
        printf("¦¢");
    }

    gotoxy(x, y + height - 1);
    printf("¦¦");
    for (i = 0; i < width - 2; i++) printf("¦¡");
    printf("¦¥");
}

#endif