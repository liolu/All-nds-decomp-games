#include "m2c.h"

s32 func_020682e8();                                /* extern */

s32 func_02068268(void *arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r2;
    void *temp_r2_2;

    temp_r0                       = func_020682e8();
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    if (M2C_FIELD(arg1, u16 *, 2) != 0x100) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg1, u16 *, 8) > 0x400U) {
        return 0;
    }
    temp_r2                        = arg1 + 0x10;
    M2C_FIELD(arg0, void **, 0x10) = temp_r2;
    temp_r2_2                      = temp_r2 + M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xC);
    M2C_FIELD(arg0, void **, 8)    = temp_r2_2;
    M2C_FIELD(arg0, void **, 0x14) = (void *) (temp_r2_2 + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 8) << 6));
    M2C_FIELD(arg0, void **, 4)    = arg1;
    return temp_r0;
}
