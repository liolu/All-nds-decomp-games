#include "m2c.h"

void func_02052a88();
void func_02053c68();
void func_02052468();
void func_020530e0(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x310C) != 0xD) {
        func_02052a88(arg0);
        return;
    }
    func_02053c68(arg0);
    var_r4 = 0;
    do {
        func_02052468(((void *) ((s8 *) arg0 + 4 + var_r4 * 0x1050)));
        var_r4 += 1;
    } while (var_r4 < 3);
    M2C_FIELD(arg0, s32 *, 0x3108) = 2;
    *(s32 *)0x04000000 = (*(s32 *)0x04000000 & ~0x1F00) | 0x1F00;
}
