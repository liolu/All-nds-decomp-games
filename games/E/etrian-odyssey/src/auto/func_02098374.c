#include "m2c.h"

void *func_0200f7f8(s32 *, s32, s32, M2C_UNK, M2C_UNK *); /* extern */
s32 func_02036bdc();                                /* extern */
s32 func_02036c14(s32);                             /* extern */
s32 func_02062054(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_020982fc;

u8 func_02098374(s32 arg0) {
    s32 sp4;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;

    sp4     = arg0;
    temp_r5 = func_02062054(0xD, 0);
    temp_r4 = func_02036bdc();
    temp_r0 = func_0200f7f8(&sp4, temp_r4, func_02036c14(temp_r5), 6, &func_020982fc);
    if (temp_r0 == NULL) {
        return 0U;
    }
    if (arg0 == 0x70) {
        return 0x46U;
    }
    return M2C_FIELD(temp_r0, u8 *, 2);
}
