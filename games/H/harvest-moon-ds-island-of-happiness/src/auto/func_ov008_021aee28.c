#include "m2c.h"

M2C_UNK func_0201ab3c();                    /* extern */
s32 func_0201abe4();                             /* extern */
extern M2C_UNK data_020e9504;
extern M2C_UNK data_ov008_021f59a8;

s32 func_ov008_021aee28(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_ov008_021f59a8, u32 *, 4) >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_020e9504, s32 *, 4);
    temp_r4 = func_0201abe4(temp_r5);
    func_0201ab3c(temp_r5, M2C_FIELD(&data_ov008_021f59a8, u32 *, 4));
    return temp_r4;
}
