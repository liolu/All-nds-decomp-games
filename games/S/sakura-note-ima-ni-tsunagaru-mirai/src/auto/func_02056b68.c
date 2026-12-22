#include "m2c.h"

M2C_UNK func_0203ef50();                    /* extern */

void func_02056b68(void *arg0, s32 arg1, s16 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r0 != 0) {
        func_0203ef50(temp_r0, arg1 - 1);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & ~0x18) | ((u32) (arg1 << 0x1E) >> 0x1B));
    if (arg2 != -1) {
        M2C_FIELD(arg0, s16 *, 0xD0) = arg2;
    }
}
