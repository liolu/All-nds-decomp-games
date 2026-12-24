#include "m2c.h"

s32 func_02095e98();                                /* extern */
M2C_UNK *func_02095ef8(s32, s32);                   /* extern */
M2C_UNK *func_020a00d4(void *, s32);                /* extern */
extern M2C_UNK data_020bd6e8;

M2C_UNK *func_020a0040(void *arg0, u32 arg1) {
    M2C_UNK *temp_r0;

    if ((arg1 >= 0x2710U) && (arg1 < 0x2739U)) {
        return func_020a00d4(arg0, arg1 - 0x2710);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r0 = func_02095ef8(M2C_FIELD(arg0, s32 *, 4), func_02095e98());
        if (temp_r0 != NULL) {
            return temp_r0;
        }
    }
    return &data_020bd6e8;
}
