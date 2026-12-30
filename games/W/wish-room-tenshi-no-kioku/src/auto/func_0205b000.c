#include "m2c.h"

void func_0205b074();
void func_0205b22c();
void func_0205b2a4();
void func_0205b2a8();
s32 func_0205b000(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;

    if ((s32) M2C_FIELD(arg0, s16 *, 8) <= 5) {
        func_0205b074(arg0, M2C_FIELD(arg0, s16 *, 8), arg2, arg3);
    } else if ((s32) M2C_FIELD(arg0, s16 *, 8) <= 8) {
        func_0205b22c(arg0);
    } else if ((s32) M2C_FIELD(arg0, s16 *, 8) <= 9) {
        func_0205b2a4();
    } else if ((s32) M2C_FIELD(arg0, s16 *, 8) <= 0xC) {
        func_0205b2a8(arg0);
    }
    ret = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 8) == 5) {
        ret = 1;
    } else if ((s32) M2C_FIELD(arg0, s16 *, 8) == 8) {
        ret = 2;
    } else if ((s32) M2C_FIELD(arg0, s16 *, 8) == 12) {
        ret = 3;
    }
    return ret;
}
