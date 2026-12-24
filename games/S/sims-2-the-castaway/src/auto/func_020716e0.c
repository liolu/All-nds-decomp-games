#include "m2c.h"

M2C_UNK func_02070f1c(s32);                         /* extern */
M2C_UNK func_02093bf8(s32, s32);                    /* extern */
s32 func_02094f28();                                /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */

void func_020716e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r4 != 0) {
        func_02070f1c(temp_r4);
        func_020997f8(temp_r4);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x50) != 0) && (func_02094f28() != 0)) {
        func_02093bf8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x38));
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
