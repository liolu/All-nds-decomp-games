#include "m2c.h"

M2C_UNK func_02007204();                    /* extern */
s32 func_020072ac();                             /* extern */
extern M2C_UNK data_020f8f44;
extern M2C_UNK data_02101984;

s32 func_0203cad0(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_020f8f44, u32 *, 4) >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_02101984, s32 *, 4);
    temp_r4 = func_020072ac(temp_r5);
    func_02007204(temp_r5, M2C_FIELD(&data_020f8f44, u32 *, 4));
    return temp_r4;
}
