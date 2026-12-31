#include "m2c.h"

s32 _Znwm();
s32 func_02062094();
void func_0206245c();
void func_02062520();
extern M2C_UNK data_021c098c;

s32 func_0206d4cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0[8];
    s32 temp_r0;

    M2C_FIELD(sp0, s32 *, 0) = 0;
    M2C_FIELD(sp0, s32 *, 4) = arg4;
    M2C_FIELD(sp0, s32 *, 8) = arg5;
    M2C_FIELD(sp0, s32 *, 16) = 0;
    M2C_FIELD(sp0, s32 *, 20) = 0;
    M2C_FIELD(sp0, s32 *, 24) = arg1;
    M2C_FIELD(sp0, s16 *, 28) = 1;
    temp_r0 = _Znwm(0x96C);
    if (temp_r0 != 0) {
        func_02062094(temp_r0);
    }
    func_0206245c(temp_r0, 0x10B, arg1, sp0);
    func_02062520(temp_r0, 0xA39, 0x1A);
    *((M2C_UNK *)((s8 *)&data_021c098c + (arg2 * 4))) = arg3;
    return temp_r0;
}
