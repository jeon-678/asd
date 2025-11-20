#ifndef USER_H
#define USER_H

enum {
    LOGIN_SUCCESS,
    LOGIN_FAIL,
    BACK,
    ERR,
    COMPLETE
};

int login();
int sign_up();

#endif