#include "m2c.h"

M2C_UNK func_02044bdc(); /* extern */
M2C_UNK func_02044f50();        /* extern */

void func_02046724(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0   = M2C_FIELD(arg0, s16 *, 0x44);
    sp8       = M2C_FIELD(arg0, s32 *, 8) + ((s32) (temp_r0 + ((u32) temp_r0 >> 0x1F)) >> 1);
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x46);
    sp4       = M2C_FIELD(arg0, s32 *, 0xC) + ((s32) (temp_r0_2 + ((u32) temp_r0_2 >> 0x1F)) >> 1);
    func_02044f50(arg0 + 0x58, &sp8, &sp4);
    func_02044bdc(arg0 + 0x58, sp8, sp4, arg1, arg2);
}
