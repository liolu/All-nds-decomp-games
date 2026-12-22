#include "m2c.h"

extern M2C_UNK data_021c09a0;

s32 func_02042f50(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = (arg1 * 0x4C) + (s32) &data_021c09a0;
    if (arg2 < 0) {
        return *(M2C_UNK *) temp_r0;
    }
    return (s32) M2C_FIELD((temp_r0 + arg2), u8 *, 4);
}
