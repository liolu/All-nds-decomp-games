#include "m2c.h"

s32 func_02049c08();                        /* extern */
extern M2C_UNK data_020ce078;
extern M2C_UNK data_020ce07c;

void func_020ba698(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r0                   = M2C_FIELD(arg0, s32 *, 8) - 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 >= 0) {
        return;
    }
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (func_02049c08(*((M2C_UNK *) ((s8 *) &data_020ce078 + (temp_r2 * 8))),
                                                        *((M2C_UNK *) ((s8 *) &data_020ce07c + (temp_r2 * 8)))) *
                                       0x1E);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_02049c08(0, 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
}
