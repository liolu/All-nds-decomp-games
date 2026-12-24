/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200fbbc();
extern M2C_UNK data_0217be40;

void func_02011fcc(s32 arg0, s32 arg1, void *arg2) {
    s32 sp0[3];
    s32 temp_r3_2;
    u32 temp_r3;

    if (arg1 != -1) {
        temp_r3 = arg1 - 0x38;
        if (temp_r3 <= 1U) {
            (*(s32 *) sp0)           = M2C_FIELD(arg2, s32 *, 0);
            M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg2, s32 *, 4);
            M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg2, s32 *, 8);
            func_0200fbbc((s32) &data_0217be40, (s32) temp_r3, (s32) sp0);
            return;
        }
        temp_r3_2                                  = 0xB8 * arg1;
        M2C_FIELD((arg0 + temp_r3_2), s32 *, 0x98) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD((arg0 + temp_r3_2), s32 *, 0x9C) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD((arg0 + temp_r3_2), s32 *, 0xA0) = (s32) M2C_FIELD(arg2, s32 *, 8);
    }
}
