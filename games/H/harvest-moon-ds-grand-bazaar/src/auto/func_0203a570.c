#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern s8 data_0215d1ec;

void func_0203a570(void) {
    if (func_0204025c(0xEE2) != 0) {
        data_0215d1ec = 0;
        return;
    }
    if (func_0204025c(0xEE3) != 0) {
        data_0215d1ec = 1;
        return;
    }
    if (func_0204025c(0xEE4) != 0) {
        data_0215d1ec = 2;
        return;
    }
    if (func_0204025c(0xEE5) != 0) {
        data_0215d1ec = 3;
        return;
    }
    if (func_0204025c(0xEE6) != 0) {
        data_0215d1ec = 4;
        return;
    }
    if (func_0204025c(0xEE7) != 0) {
        data_0215d1ec = 5;
        return;
    }
    if (func_0204025c(0xEE8) != 0) {
        data_0215d1ec = 6;
    }
}
