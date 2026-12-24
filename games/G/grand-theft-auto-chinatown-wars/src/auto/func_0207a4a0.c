/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();
extern M2C_UNK data_0215f840;
extern M2C_UNK data_0215f848;

void func_0207a4a0(void *arg0, u32 arg1) {
    s32 temp_r2;

    if (arg1 < 2U) {
        temp_r2                      = arg1 * 2;
        M2C_FIELD(arg0, u16 *, 0x16) = (u16) * (u16 *) ((s8 *) &data_0215f840 + temp_r2);
        M2C_FIELD(arg0, u16 *, 0x18) = (u16) * (u16 *) ((s8 *) &data_0215f848 + temp_r2);
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg1;
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x18) = 0x2710U;
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, u16 *, 0x18) + func_01ff8a88(0x64));
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (func_01ff8a88(7) + 2);
}
