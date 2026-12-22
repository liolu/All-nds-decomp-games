#include "m2c.h"

M2C_UNK func_02005f80();                    /* extern */
s32 func_02006028();                             /* extern */
extern M2C_UNK data_020faffc;
extern M2C_UNK data_0212dca4;

s32 func_020220b8(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_020faffc, u32 *, 4) >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_0212dca4, s32 *, 4);
    temp_r4 = func_02006028(temp_r5);
    func_02005f80(temp_r5, M2C_FIELD(&data_020faffc, u32 *, 4));
    return temp_r4;
}
