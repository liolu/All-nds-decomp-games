/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();
s32 func_020903c8();
void func_0209050c();
void func_0209056c(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    u16 temp_r1;
    u16 temp_r6;

    if (arg3 == ((u32) (M2C_FIELD(arg2, u16 *, 2) << 0x1B) >> 0x1D)) {
        temp_r6 = (u16) _s32_div_f(arg2 - M2C_FIELD(arg1, s32 *, 0x20), 0xA);
        func_0209050c(arg0, (s32) arg1, func_020903c8((s32) arg1, (s32) temp_r6, (s32) &spC, (s32) &sp8, /* extra? */ 0),
                      (s32) temp_r6);
        return;
    }
    M2C_FIELD(&sp4, u16 *, 2) = (u16) (1 | (M2C_FIELD(&sp4, u16 *, 2) & ~3));
    M2C_FIELD(&sp4, u16 *, 2) = (u16) ((0xFFFF0003 & M2C_FIELD(&sp4, u16 *, 2)) | (u16) (M2C_FIELD(arg1, u16 *, 0x28) * 4));
    temp_r1                   = M2C_FIELD((arg1 + ((arg3 + M2C_FIELD(arg2, u16 *, 0)) * 2)), u16 *, 0x2C);
    M2C_FIELD(&sp4, u16 *, 0) = temp_r1;
    M2C_FIELD(arg0, u16 *, 0) = temp_r1;
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&sp4, u16 *, 2);
}
