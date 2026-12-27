#include "m2c.h"

s32 func_020f1f48();                        /* extern */
s32 func_020f898c();                                /* extern */
extern M2C_UNK data_0227e668;

s32 func_020f9b1c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s32 *, 0x18);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r0 = func_020f1f48(func_020f898c(), (arg0 * 0xC) + temp_r4);
    if ((temp_r0 != 0) && (temp_r0 != -1)) {
        return temp_r0;
    }
    return 0;
}
