#include "m2c.h"

s32 func_020358ec();                        /* extern */
extern M2C_UNK data_020b59cc;
extern M2C_UNK data_020b59d0;

void func_0206f664(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r0                   = M2C_FIELD(arg0, s32 *, 8) - 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 >= 0) {
        return;
    }
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (func_020358ec(*((M2C_UNK *) ((s8 *) &data_020b59cc + (temp_r2 * 8))),
                                                        *((M2C_UNK *) ((s8 *) &data_020b59d0 + (temp_r2 * 8)))) *
                                       0x1E);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_020358ec(0, 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
}
