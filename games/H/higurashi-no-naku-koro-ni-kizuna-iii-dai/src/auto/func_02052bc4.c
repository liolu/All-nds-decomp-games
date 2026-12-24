#include "m2c.h"

s32 func_020526a8();
s32 func_0204ca94();
s32 func_02051244();
s32 func_0204e540();
void func_0205170c();
s32 func_02052bc4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020526a8(arg0) != 2) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x170) = func_0204ca94(M2C_FIELD(arg0, s32 *, 0x5C));
    if (M2C_FIELD(arg0, s32 *, 0x170) == 0) {
        return 0;
    }
    temp_r0 = func_02051244(M2C_FIELD(arg0, s32 *, 4), arg0, M2C_FIELD(arg0, s32 *, 0x170), arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_0204e540(M2C_FIELD(arg0, s32 *, 0x5C), arg1, arg2, &sp0) != 0) {
        return 0;
    }
    func_0205170c(temp_r0, sp0);
    return temp_r0;
}
