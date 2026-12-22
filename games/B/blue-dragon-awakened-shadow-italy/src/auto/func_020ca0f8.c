#include "m2c.h"

M2C_UNK func_ov000_021be28c(); /* extern */
extern M2C_UNK data_021011a0;
extern M2C_UNK data_021670fc;

M2C_UNK *func_020ca0f8(void *arg0) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x130) == 3) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x114);
        if (temp_r2 > 0) {
            func_ov000_021be28c(&data_021670fc, &data_021011a0, temp_r2, M2C_FIELD(arg0, s8 *, 0x11C));
            return &data_021670fc;
        }
    }
    return NULL;
}
