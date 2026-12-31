#include "m2c.h"

s32 _Znwm();
s32 func_02062094();
void func_0206245c();
void func_0205878c();
s32 func_0204441c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0[8];
    s32 temp_r0;

    M2C_FIELD(sp0, s32 *, 0) = 0;
    M2C_FIELD(sp0, s32 *, 4) = arg4;
    M2C_FIELD(sp0, s32 *, 8) = arg5;
    M2C_FIELD(sp0, s32 *, 20) = 0;
    M2C_FIELD(sp0, s32 *, 16) = 0;
    M2C_FIELD(sp0, s16 *, 28) = 0;
    if (arg3 == 0) {
        return 0;
    }
    temp_r0 = _Znwm(0x96C, arg1, arg2);
    if (temp_r0 != 0) {
        func_02062094(temp_r0);
    }
    if (temp_r0 == 0) {
        return 0;
    }
    func_0206245c(temp_r0, arg1, arg2, sp0);
    func_0205878c(temp_r0, arg4, arg5, 0);
    return M2C_FIELD(temp_r0, s32 *, 0x1C);
}
