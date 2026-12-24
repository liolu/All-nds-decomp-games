#include "m2c.h"

s32 func_020a2934();                                /* extern */
M2C_UNK func_020a3484(s32, s32);                    /* extern */
s32 func_020a34b4(s32, s32);                        /* extern */

void func_020a2450(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 8) = 0x100;
    temp_r4                   = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 == -1) {
        return;
    }
    if (func_020a34b4(func_020a2934(), temp_r4) == 0) {
        return;
    }
    func_020a3484(func_020a2934(), M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
}
