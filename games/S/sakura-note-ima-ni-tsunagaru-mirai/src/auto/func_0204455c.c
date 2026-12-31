#include "m2c.h"

s32 _Znwm();
s32 func_0206078c();
void func_0206081c();
void func_0205878c();
s32 func_0204455c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0[8];
    s32 temp_r0;

    temp_r0 = _Znwm(0x78C, arg1, arg2);
    if (temp_r0 != 0) {
        func_0206078c(temp_r0);
    }
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(sp0, s32 *, 0) = 0;
    M2C_FIELD(sp0, s32 *, 4) = arg3;
    M2C_FIELD(sp0, s32 *, 8) = arg4;
    M2C_FIELD(sp0, s32 *, 20) = 0;
    M2C_FIELD(sp0, s32 *, 16) = 0;
    M2C_FIELD(sp0, s16 *, 28) = 0;
    func_0206081c(temp_r0, arg1, arg2, sp0);
    func_0205878c(temp_r0, arg3, arg4, 0);
    return M2C_FIELD(temp_r0, s32 *, 0x1C);
}
